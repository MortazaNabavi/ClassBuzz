#include <iostream>
#include <cmath>
using namespace std;
int main(){
	float x1, x2, y1, y2, d;
	cin >>x1 >>y1;
	cin >>x2 >>y2;
	
	float difX=x1-x2;
	float difY=y1-y2;
	
	float sqX=pow(difX, 2);
	float sqY=pow(difY, 2);
	
	float sum=sqX+sqY;
	d= sqrt(sum);
	
	cout <<d;
	
	return 0;
}