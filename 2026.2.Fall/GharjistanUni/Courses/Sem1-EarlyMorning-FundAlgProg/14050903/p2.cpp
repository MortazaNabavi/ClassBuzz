#include <iostream>
#include <cmath>
using namespace std;
int main(){
	float x, y;
	char o;
	cin >>x >>o >>y;
	
	switch(o){
		case '+': cout <<x+y; break;
		case '-': cout <<x-y; break;
		case '/': cout <<x/y; break;
		case '^': cout <<pow(x,y); break;
		case '*': cout <<x*y; break;
		case '%': cout <<x%y; break;
		default: cout<<"ERROR";
	}	
	return 0;
}