from setuptools import setup, Extension
import subprocess

cflags = (
    subprocess.check_output(
        [
            "pkg-config",
            "--cflags",
            "Qt6Widgets",
            "Qt6Gui",
            "Qt6Core",
            "KF6WindowSystem",
        ]
    )
    .decode()
    .split()
)

libs = (
    subprocess.check_output(
        [
            "pkg-config",
            "--libs",
            "Qt6Widgets",
            "Qt6Gui",
            "Qt6Core",
            "KF6WindowSystem",
        ]
    )
    .decode()
    .split()
)

module = Extension(
    "pykwineffects",
    sources=["pykwineffects.cpp"],
    language="c++",
    extra_compile_args=["-std=c++20"] + cflags,
    extra_link_args=libs,
)

setup(
    name="pykwineffects",
    version="1.0",
    ext_modules=[module],
)
