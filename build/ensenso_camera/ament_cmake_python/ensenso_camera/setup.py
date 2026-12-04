from setuptools import find_packages
from setuptools import setup

setup(
    name='ensenso_camera',
    version='2.0.0',
    packages=find_packages(
        include=('ensenso_camera', 'ensenso_camera.*')),
)
