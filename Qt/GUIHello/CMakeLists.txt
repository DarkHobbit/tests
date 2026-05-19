project(doublecontact CXX)

cmake_minimum_required ( VERSION 2.4 )
add_definitions(-Wall -g)
find_package(Qt4 REQUIRED)

set(SOURCES main.cpp mainwindow.cpp)
set(UIS mainwindow.ui)
set(MOC_HEADERS mainwindow.h)

include(${QT_USE_FILE})
qt4_wrap_ui(UI_HEADERS ${UIS})
qt4_wrap_cpp(MOC_SRCS ${MOC_HEADERS})
include_directories(${CMAKE_BINARY_DIR} )

add_executable(GUIHello ${SOURCES} ${UI_HEADERS} ${MOC_SRCS} )
target_link_libraries(GUIHello ${QT_LIBRARIES})
add_custom_target(translations DEPENDS ${QM_FILES})

