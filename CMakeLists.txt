cmake_minimum_required(VERSION 4.0)
project(module_10_class_relationships)

set(CMAKE_CXX_STANDARD 20)

add_executable(module_10_class_relationships main.cpp
        Address.h
        Date.h
        Employee.h
        SalariedEmployee.h
        SalesEmployee.h
        WagedEmployee.h)
