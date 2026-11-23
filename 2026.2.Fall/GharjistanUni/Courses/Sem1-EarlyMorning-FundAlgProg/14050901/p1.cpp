#include <iostream>
#include <math.h>
using namespace std;
int main(){
	float x1, y1, x2, y2;
	cin >>x1 >>y1;
	cin >>x2 >>y2;
		
	float d=sqrt(pow(x1-x2, 2) + pow(y1-y2, 2));
	cout <<d;

	return 0;
}