Here is a simple example of code that can be used to calculate the total travel time on an elevator.

Files for the program are sitting in the ElevatorDistance Folder, also is the name of the main project.
here are the build/run instructions.

This is a Cmake project, so please do as follows below from the top director of the repo.
*Note: If the user is confident, you can run this through native MSVC or G++ respectively, but I will ommit those instructions*

Building:
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release

From here, I don't know what platform you are running on, but please follow below:

Windows:
.\build\ElevatorDistance\Release\ElevatorDistance.exe start=<startingfloor> floors=<floors seperated by commas>

Linux:
.\build\ElevatorDistance\Release\ElevatorDistance start=<startingfloor> floors=<floors seperated by commas>

For Example if you are in windows this would work just fine
.\build\ElevatorDistance\Release\ElevatorDistance.exe start=12 floors=2,9,1,32

Output:
560 12,2,9,1,32

Assumptions:
You have Cmake
you will receive a text warning if you do not follow the input exactly
negative floors are allowed

Not Implemented:
Some sort of re-prompt would be good here? Or just a prompt in general.
the handling of multiple argument in-case users format in space seperated values instead of comma seperated ones.