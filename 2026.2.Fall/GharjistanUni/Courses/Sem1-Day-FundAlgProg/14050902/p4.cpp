#include <iostream>
using namespace std;
int main(){
	int x=100, y=-100;
	
	loop:
		if (x>=y){
			if (x%2==0){
				cout<< x<<", ";
			}
			x=x-1;
			goto loop;
		}
	return 0;
}