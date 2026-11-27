#include <iostream>
#include <math.h>
using namespace std;
int main(){
	float x, y;
	char o;
	cin >>x >>o >>y;
		
	if (o=='+'){
		int sum= x+y;
		cout <<sum;
	}
	else if (o=='-')
		cout <<x-y;
	else if (o=='*'){
		int m= x*y;
		cout <<m;
	}
	else if (o=='/')
		cout <<x/y;
	else if (o=='^')
		cout <<pow(x,y);
	else
		cout <<"ERROR!";
	
	return 0;
}