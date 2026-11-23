#include <iostream>
using namespace std;
int main(){
	int x;
	cin >>x;
	
	if (x<0)
		cout <<"None";
	else if (x<10)
		cout <<"1-Digit";
	else if (x<=99)
		cout <<"2-Digit";
	else if (x<1000)
		cout <<"3-Digit";
	else
		cout <<"None";
	return 0;
}