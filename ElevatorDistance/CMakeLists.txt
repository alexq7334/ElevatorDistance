# CMakeList.txt : CMake project for ElevatorDistance, include source and define
# project specific logic here.
#

# Add source to this project's executable.
add_executable (ElevatorDistance "ElevatorDistance.cpp" "ElevatorDistance.h" "ElevatorCalculation.cpp" "ElevatorCalculation.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET ElevatorDistance PROPERTY CXX_STANDARD 20)
endif()

# TODO: Add tests and install targets if needed.
