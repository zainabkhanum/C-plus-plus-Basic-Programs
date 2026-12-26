#include <iostream>
using namespace std;
int main()
{
	int h1, h2, m1, m2, s1, s2;
	int h, m, s;
	cout<<"Enter 1st Time (hh mm ss): ";
	cin>>h1>>m1>>s1;
	cout<<"Enter 2nd Time (hh mm ss): ";
	cin>>h2>>m2>>s2;
	s=s1+s2;
	m=(m1+m2)+s/60;
	h=(h1+h2)+m/60;
	cout<<"TOTAL TIME:"<<endl;
	cout<<h<<":"<<m%60<<":"<<s%60;
	return 0;
}
