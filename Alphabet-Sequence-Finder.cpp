#include <iostream>
using namespace std;
int main()
{
	char letter;
	cout<<"Enter a Letter: ";
	cin>>letter;
	cout<<"Next Letter is: "<<char(letter+1)<<endl;
	cout<<"Second Next Letter is: "<<char(letter+2);
	return 0;
}
