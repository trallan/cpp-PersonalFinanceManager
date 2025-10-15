cmake_minimum_required(VERSION 3.10)
project(PersonalFinanceManager)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(finance_manager
    main.cpp
    src/Transaction.cpp
    src/Account.cpp
    src/Budget.cpp
)
