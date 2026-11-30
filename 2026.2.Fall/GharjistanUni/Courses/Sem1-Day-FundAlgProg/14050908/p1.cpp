#include <iostream>
using namespace std;
int main(){
	int x;
	cin >>x;
	
	int i= 1;
	
	loop:
		if (x>=i){
			if (x%i==0){
				cout <<i <<", ";
			}
			i= i+1;
			goto loop;
		}
	return 0;
}