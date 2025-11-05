cmake_minimum_required(VERSION 3.20)

project(factory CXX)

set(SRCS_LIB
   One_cls.cpp
)  
  
set(SRCS_MAIN
    main.cpp
    Type_info.cpp
)


include_directories(${CMAKE_CURRENT_SOURCE_DIR})
add_library(ze_lib STATIC ${SRCS_LIB})

add_executable(main ${SRCS_MAIN})

target_link_libraries(main ze_lib)


