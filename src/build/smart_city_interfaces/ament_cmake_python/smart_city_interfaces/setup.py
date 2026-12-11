from setuptools import find_packages
from setuptools import setup

setup(
  name='smart_city_interfaces',
  version='1.0.0',
  packages=find_packages(
      include=('smart_city_interfaces', 'smart_city_interfaces.*')),
)
