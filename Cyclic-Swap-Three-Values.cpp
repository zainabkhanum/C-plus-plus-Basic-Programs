#include <iostream>
using namespace std;
int main()
{
	int a, b, c, var;
	cout<<"Enter three values: ";
	cin>>a>>b>>c;
	var=a;
	a=b;
	b=c;
	c=a;
	cout<<"After Swampping:"<<endl;
	cout<<"a = "<<a<<endl;
	cout<<"b = "<<b<<endl;
	cout<<"c = "<<c;
	return 0;
}
