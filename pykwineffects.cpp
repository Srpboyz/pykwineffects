#include <Python.h>

#include <QWidget>
#include <QWindow>

#include <KWindowEffects>

static PyObject* enable_blur_behind(
    PyObject* self,
    PyObject* args,
    PyObject* kwargs)
{
    unsigned long long winId;
    int enable = 1;

    static char* kwlist[] = {
        (char*)"winId",
        (char*)"enable",
        nullptr
    };

    if (!PyArg_ParseTupleAndKeywords(
            args,
            kwargs,
            "K|p",
            kwlist,
            &winId,
            &enable))
    {
        return nullptr;
    }

    QWidget* widget = QWidget::find(winId);
    if (!widget)
    {
        PyErr_SetString(PyExc_RuntimeError, "Invalid QWidget");
        return nullptr;
    }

    QWindow* window = widget->windowHandle();
    if (!window)
    {
        PyErr_SetString(PyExc_RuntimeError, "No QWindow available");
        return nullptr;
    }

    KWindowEffects::enableBlurBehind(window, enable != 0);

    Py_RETURN_NONE;
}

static PyMethodDef methods[] = {
    {
        "enable_blur_behind",
        reinterpret_cast<PyCFunction>(enable_blur_behind),
        METH_VARARGS | METH_KEYWORDS,
        "Enable or disable KDE blur behind a QWidget.\n\n"
        "Parameters\n"
        "----------\n"
        "winId : int\n"
        "    QWidget winId().\n"
        "enable : bool, optional\n"
        "    Whether blur should be enabled (default: True)."
    },
    {nullptr, nullptr, 0, nullptr}
};

static struct PyModuleDef module = {
    PyModuleDef_HEAD_INIT,
    "pykwineffects",
    "Python bindings for KWindowEffects",
    -1,
    methods
};

PyMODINIT_FUNC PyInit_pykwineffects(void)
{
    return PyModule_Create(&module);
}