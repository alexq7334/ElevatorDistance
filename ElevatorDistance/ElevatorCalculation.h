//Class for calculating our Result
#include <vector>

class ElevatorCalculation
{
public:
	ElevatorCalculation(int startingfloor, std::vector<int> floors);
	bool Calculate(int& TotalTime);
	void PrintOutput(int TotalTime);
private:
	int m_StartingFloor = 0;
	std::vector<int> m_Floors;
	std::vector<int> m_VisitedFloors;
};