#include <iostream>
using namespace std;
int main()
{
	int n, d1, d2, d3, d4, d5, sum;
	cout<<"Enter a 5-digit Number: ";
	cin>>n;
	d1=n/10000;
	d2=(n/1000)%10;
	d3=(n/100)%10;
	d4=(n/10)%10;
	d5=n%10;
	sum=d1+d2+d3+d4+d5;
	cout<<"Sum of Digits = "<<sum;
	return 0;
}
