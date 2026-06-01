import sys

from PyQt6.QtCore import Qt
from PyQt6.QtWidgets import QApplication, QWidget

import pykwineffects


class Window(QWidget):
    def __init__(self):
        super().__init__()
        self.resize(800, 500)
        self.setAttribute(Qt.WidgetAttribute.WA_NativeWindow)
        self.setAttribute(Qt.WidgetAttribute.WA_TranslucentBackground)


app = QApplication(sys.argv)

w = Window()
pykwineffects.enable_blur_behind(int(w.winId()), True)
w.show()

sys.exit(app.exec())
