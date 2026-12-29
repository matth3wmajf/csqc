#	 .d8888b.    o    .d8888b. 
#	d88P  Y88b  d8b  d88P  Y88b
#	888    888 d888b        888
#	888       d8P"Y8b     .d88P
#	888               .od888P" 
#	888    888       d88P"     
#	Y88b  d88P       888"      
#	 "Y8888P"        888888888 
#	Copyright (C) 2024-2026, Matthew E. Majfud-Wilinski. All Rights Reserved. 

# ... 
cmake_minimum_required(VERSION 3.10)

# ... 
project(CSQC)

# ... 
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/include)

# ... 
file(GLOB SOURCES ${CMAKE_CURRENT_SOURCE_DIR}/source/*.c)

# ... 
add_executable(csqc ${SOURCES})

# ... 
set_target_properties(csqc PROPERTIES C_STANDARD 11 C_STANDARD_REQUIRED ON C_EXTENSIONS OFF)

# ... 
if(NOT WIN32)
# ... 
	target_link_libraries(csqc m)
endif()