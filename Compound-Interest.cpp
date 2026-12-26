#include <iostream>
#include <math.h>
using namespace std;
int main()
{
	double pa, roi, time, amount, ci;
	cout<<"Enter Principal Amount: ";
	cin>>pa;
	cout<<"Enter Rate of Interest: ";
	cin>>roi;
	cout<<"Enter Time in years: ";
	cin>>time;
	amount=pa*pow(1+roi/100, time);
	ci=amount-pa;
	cout<<"Compound Interest: "<<ci<<endl;
	cout<<"Total Amount: "<<amount;
	return 0;
}
