#include "ElevatorCalculation.h"

#include<iostream>

const int s_iTimePerFloor = 10;

using namespace std;

ElevatorCalculation::ElevatorCalculation(int startingfloor, vector<int> floors) :
	m_StartingFloor(startingfloor),
	m_Floors(floors)
{
	int TotalTime = 0;
	if (Calculate(TotalTime))
		PrintOutput(TotalTime);
}

//total time is just the total number of floors traversed x 10.
bool ElevatorCalculation::Calculate(int& TotalTime)
{
	int currentFloor = m_StartingFloor;
	int totalFloors = 0;
	m_VisitedFloors.push_back(m_StartingFloor);
	for (int i = 0; i < m_Floors.size(); ++i)
	{
		totalFloors += abs(currentFloor - m_Floors[i]);
		m_VisitedFloors.push_back(m_Floors[i]);
		currentFloor = m_Floors[i];
	}

	TotalTime = totalFloors * s_iTimePerFloor;
	if (TotalTime > 0)
		return true;
	return false;
}

void ElevatorCalculation::PrintOutput(int TotalTime)
{
	cout << TotalTime << ' ';
	for (int i  = 0; i < m_VisitedFloors.size()-1;++i)
	{
		cout << m_VisitedFloors[i] << ',';
	}
	cout << m_VisitedFloors[m_VisitedFloors.size() - 1];
	cout << '\n';
}