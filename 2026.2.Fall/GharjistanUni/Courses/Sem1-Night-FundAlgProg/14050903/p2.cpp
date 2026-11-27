#include <iostream>
#include <math.h>
using namespace std;
int main(){
	float x, y, z;
	char o;
	cin >>x >>o >>y;
		
	if (o=='+')
		z= x+y;
	else if (o=='-')
		z= x-y;
	else if (o=='*')
		z= x*y;
	else if (o=='/')
		z= x/y;
	else if (o=='^')
		z= pow(x,y);
	else
		cout <<"ERROR!";
	
	cout <<z;
	return 0;
}