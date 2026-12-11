from setuptools import find_packages, setup

package_name = 'my_nav'

setup(
    name=package_name,
    version='0.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='agi',
    maintainer_email='qq.com',
    description='TODO: Package description',
    license='TODO: License declaration',
    tests_require=['pytest'],
    entry_points={
        'console_scripts': [
            'my_nav=my_nav.my_nav:main',
            'my_restart=my_nav.my_restart:main',
            'my_local=my_nav.my_local:main',
            'my_state=my_nav.my_state:main',
            'my_tasking=my_nav.my_tasking:main',
        ],
    },
)
