#include <iostream>
#include <math.h>
using namespace std;
int main(){
	float x1, y1, x2, y2;
	cin >>x1 >>y1;
	cin >>x2 >>y2;
	
	float difX= x1-x2;
	float difY= y1-y2;
	
	float sqX=pow(difX, 2);
	float sqY=pow(difY, 2);
	
	float s=sqX+sqY;
	float d=sqrt(s);
	
	cout <<d;

	return 0;
}