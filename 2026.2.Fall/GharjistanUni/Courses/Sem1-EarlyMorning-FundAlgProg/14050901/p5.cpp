#include <iostream>
using namespace std;
int main(){
	float x, y;
	cin >>x;
	
	if (x<0)
		y=-1*x;
	else
		y=x;
	
	cout<<y;
	
	return 0;
}