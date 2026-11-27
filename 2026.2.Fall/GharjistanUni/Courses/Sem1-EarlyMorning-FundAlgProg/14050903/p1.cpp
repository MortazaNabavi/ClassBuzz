#include <iostream>
#include <cmath>
using namespace std;
int main(){
	float x, y;
	char o;
	
	cin >>x >>o >>y;
	
	if (o=='+')
		cout <<x+y;
	else if (o=='-')
		cout <<x-y;
	else if (o=='*')
		cout <<x*y;
	else if (o=='/')
		cout <<x/y;
	else if (o=='^')
		cout <<pow(x, y);
	else
		cout <<"ERROR!";
		
	return 0;
}