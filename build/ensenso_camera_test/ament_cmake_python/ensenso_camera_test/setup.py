from setuptools import find_packages
from setuptools import setup

setup(
    name='ensenso_camera_test',
    version='2.0.0',
    packages=find_packages(
        include=('ensenso_camera_test', 'ensenso_camera_test.*')),
)
