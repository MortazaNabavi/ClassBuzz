#include <iostream>
#include <cmath>
using namespace std;
int main(){
	float x;
	cin >>x;
	
	if (x>0)
		cout<<x;
	else if (x<0)
		cout<<-1*x;
	else
		cout<<0;
		
	return 0;
}