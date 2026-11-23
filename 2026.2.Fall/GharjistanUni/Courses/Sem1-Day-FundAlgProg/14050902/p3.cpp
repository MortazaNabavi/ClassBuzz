#include <iostream>
using namespace std;
int main(){
	int a, b;
	cout<< "Enter 1st Number:\t";
	cin >>a;
	cout<< "Enter 2nd Number:\t";
	cin >>b;
	
	if (a>b){
		int c=a; a=b; b=c;
	}
	loop:
		if (a<=b){
			cout<<a<<", ";
			a=a+1;
			goto loop;
		}
	return 0;
}