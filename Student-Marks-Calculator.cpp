#include <iostream>
using namespace std;
int main()
{
	float m1, m2, m3, m4, m5, total, per;
	cout<<"Enter Marks of 5 Subjects (each out of 100): ";
	cin>>m1>>m2>>m3>>m4>>m5;
	total=m1+m2+m3+m4+m5;
	per=(total/500)*100;
	cout<<"Total Marks: "<<500<<endl;
	cout<<"Obtained Marks: "<<total<<endl;
	cout<<"Percentage: "<<per<<"%";
	return 0;
}
