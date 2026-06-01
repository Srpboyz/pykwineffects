# PyKWinEffects

**PyKWinEffectS** is a python wrapper for KWindowEffects. Currently only used for KWindowEffects::enableBlurBehind.

**THIS ISN'T AN OFFICIAL WRAPPER. I'M NOT ASSOCIATIED WITH KDE**

## Installation
1. Download this repo
2. Create a virtual environment connected to your global environment and ensure setuptools is installed
```shell
python -m venv .venv --system-site-packages
source .venv/bin/activate
pip install setuptools
```
3. Install the package
```shell
pip install .
```

## Manual Build
1. Download this repo
2. Create a virtual environment connected to your global environment and ensure setuptools is installed
```shell
python -m venv .venv --system-site-packages
source .venv/bin/activate
pip install setuptools
```
3. Run setup.py
```shell
python setup.py build_ext --inplace
```