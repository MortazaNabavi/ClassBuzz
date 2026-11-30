#include <iostream>
using namespace std;
int main(){
	int x;
	cin >>x;
	
	int i= 2;
	
	cout <<1<<", ";
	loop:
		if (x>i){
			if (x%i==0){
				cout <<i <<", ";
			}
			i= i+1;
			goto loop;
		}
	cout<<x;
	return 0;
}