from setuptools import find_packages
from setuptools import setup

setup(
    name='estun_msgs',
    version='0.9.0',
    packages=find_packages(
        include=('estun_msgs', 'estun_msgs.*')),
)
