#include <iostream>
#include <math.h>
using namespace std;
int main()
{
	double number, result;
    cout<<"Enter a positive number: ";
    cin >> number;
    if (number > 0) {
        result = log(number) / log(2.0);
        cout<<"Log base 2 = "<< result<<endl;
    }
	else {
        cout<<"Error: number must be positive."<<endl;
    }
    return 0;
}
