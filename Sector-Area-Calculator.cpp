#include <iostream>
using namespace std;
int main()
{
	double rad, area, theta;
	cout<<"Enter Radius: ";
	cin>>rad;
	cout<<"Enter Angle in Radians: ";
	cin>>theta;
	area=0.5*rad*rad*theta;
	cout<<"Area of a Sector: "<<area;
	return 0;
}
