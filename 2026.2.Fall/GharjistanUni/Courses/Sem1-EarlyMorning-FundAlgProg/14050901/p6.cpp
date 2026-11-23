#include <iostream>
using namespace std;
int main(){
	float x;
	cin >>x;
	
	if (x<0)
		x=-1*x;
	
	cout<<x;
	return 0;
}