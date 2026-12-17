// ElevatorDistance.cpp : Defines the entry point for the application.
//

#include "ElevatorDistance.h"
#include "ElevatorCalculation.h"
#include <charconv>

using namespace std;

bool GetInteger(int& i, string string)
{
	if (string.empty())
		return false;

	const char* startingChar = string.data();
	const char* endingChar = string.data() + string.size();

	//from chars is more stable than stoi, it won't just crash if we find something invalid for whatever reason.
	auto out = from_chars(startingChar, endingChar, i);
	if(out.ec == errc{} && out.ptr == endingChar)
		return true;
	return false;
}

//at this point string is just a comma seperated list, if the user doesn't enter the list correctly, then we bail out and a message is printed
vector<int> ParseFloorList(string List)
{
	vector<int> returnList;
	size_t start = 0;
	while (start < List.size())
	{
		int floor = 0;
		string floorNum;
		size_t comma = List.find(',', start);
		if (comma != string::npos)
			floorNum = List.substr(start, comma - start);
		else {
			floorNum = List.substr(start);
			if (GetInteger(floor, floorNum))
				returnList.push_back(floor);
			else
				return {};
			break;
		}

		if (GetInteger(floor, floorNum))
			returnList.push_back(floor);
		else
			return {};
		start = comma + 1;
	}

	return returnList;
}

//so long as we have an argument outside our first ./ElevatorDistance arg, then we want to grab it
//In terms of what we expect from the input... The email didn't quite specify much, but for now our cleanest assumption would be
//something along the lines of "start=12 floors=2,9,1,32"
bool ParseInput(int argc, char* argv[], int& istartfloor, vector<int>& floors)
{
	string arg1(argv[1]);
	string arg2(argv[2]);

	size_t equals = arg1.find('=');
	if (equals == string::npos)
		return false;
	string strStartingFloor = arg1.substr(equals+1, arg1.size() - equals);

	equals = arg2.find('=');
	if (equals == string::npos)
		return false;
	string strFloors = arg2.substr(equals+1, arg2.size() - equals);

	if (!GetInteger(istartfloor, strStartingFloor))
		return false;
	floors = ParseFloorList(strFloors);
	if (floors.empty())
		return false;
	return true;
}

int main(int argc, char* argv[])
{
	if (argc != 3) {
		cout << "Invalid Argument Count\n";
		return 1;
	}

	int startingfloor = 0;
	vector<int> floors;

	if (ParseInput(argc, argv, startingfloor, floors)) {
		ElevatorCalculation calculate(startingfloor, floors);
	}
	else
	{
		cout << "Failed to parse input: Please use correct format\n";
	}

	return 1;
}
