#include <iostream>
#include <deque>
#include<algorithm>
using namespace std;

class Point
{
	char point;
	int x;
	int y;
public:
	Point() {};
	Point(char p, int x_, int y_)
	{
		point = p;
		x = x_;
		y = y_;
	}
	void Print()
	{
		cout << "Name:" << point << "\tX:" << x << "\tY:" << y << endl;
	}
	bool operator<(Point b)
	{
		if (x < b.x)
		{
			return true;
		}
		return false;
	}
	bool operator>(Point b)
	{
		if (x > b.x)
		{
			return true;
		}
		return false;
	}
};

int main()
{
	deque<Point> points;
	points.push_back(Point('A', 4, 7));
	points.push_back(Point('B', 6, -2));
	points.push_back(Point('C', 5, 6));
	points.push_back(Point('D', 2, 10));

	for (int i = 0; i < points.size(); i++)
	{
		points[i].Print();
	}
	cout << "Size: " << points.size() << endl;
	points.insert(points.begin(), Point('J', -1, 6));
	cout << "-------------------------------" << endl;
	for (auto ptr = points.begin(); ptr != points.end();ptr++)
	{
		ptr->Print();
	}
	cout << "Size: " << points.size() << endl;
	points.assign(2, Point('G', 6, -2));
	cout << "-------------------------------" << endl;
	for (auto ptr = points.begin(); ptr != points.end(); ptr++)
	{
		ptr->Print();
	}
	cout << "Size: " << points.size() << endl;
	points.insert(points.end(), Point('K', 9, 0));
	points.insert(points.end(), Point('S', -2, 20));
	cout << "-------------------------------" << endl;
	for (auto ptr = points.begin(); ptr != points.end(); ptr++)
	{
		ptr->Print();
	}
	cout << "Size: " << points.size() << endl;
	sort(points.begin(), points.end());
	cout << "-------------------------------" << endl;
	for (auto ptr = points.begin(); ptr != points.end(); ptr++)
	{
		ptr->Print();
	}
	points.erase(points.begin()+1);
	cout << "-------------------------------" << endl;
	for (auto ptr = points.begin(); ptr != points.end(); ptr++)
	{
		ptr->Print();
	}
	cout << "Size: " << points.size() << endl;
	points.erase(points.begin(), points.begin() + 2);
	cout << "-------------------------------" << endl;
	for (auto ptr = points.begin(); ptr != points.end(); ptr++)
	{
		ptr->Print();
	}
	cout << "Size: " << points.size() << endl;
	points.clear();
	cout << "-------------------------------" << endl;
	cout << "Size: " << points.size() << endl;
}