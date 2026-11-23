#include <iostream>
using namespace std;
int main(){
	int x;
	cin >>x;
	
	if (x>=0 and x<=9)
		cout <<"1-Digit";
	else if (x>=100 && x<=999)
		cout <<"3-Digit";
	else if (x<=99 and x>=10)
		cout <<"2-Digit";
	else
		cout <<"None";
		
	return 0;	
}