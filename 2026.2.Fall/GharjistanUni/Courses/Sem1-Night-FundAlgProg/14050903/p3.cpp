#include <iostream>
#include <math.h>
using namespace std;
int main(){
	float x, y, z;
	char o;
	cin >>x >>o >>y;
	
	switch (o){
		case '+': z= x+y; break;
		case '-': z= x-y; break;
		case '*': z= x*y; break;
		case '/': z= x/y; break;
		case '^': z= pow(x,y); break;
		default: cout <<"ERROR!";
	}
	cout <<z;
	return 0;
}