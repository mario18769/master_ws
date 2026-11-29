from setuptools import find_packages
from setuptools import setup

setup(
    name='estun_hardware_launch',
    version='0.9.0',
    packages=find_packages(
        include=('estun_hardware_launch', 'estun_hardware_launch.*')),
)
