#include <iostream>
using namespace std;
int main(){
	int x=100, y=-100;
	
	loop:
		if (x>=y){
			cout<<x<<", ";
			x=x-2;
			goto loop;
		}
	return 0;
}