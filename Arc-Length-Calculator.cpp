#include <iostream>
using namespace std;
int main()
{
	int radius, angle, length;
	cout<<"Enter Radius of a Lens: ";
	cin>>radius;
	cout<<"Enter Angle made by Arc: ";
	cin>>angle;
	length=radius*angle;
	cout<<"Arc Length = "<<length;
	return 0;
}
