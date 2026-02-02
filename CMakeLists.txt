cmake_minimum_required(VERSION 4.1)
project(Bank_Management_SystemC__)

set(CMAKE_CXX_STANDARD 20)

add_executable(Bank_Management_SystemC__ PROJECT.cpp
        createAccount.cpp
        SearchParticularData.cpp
        UpdateParticularAmount.cpp
)
