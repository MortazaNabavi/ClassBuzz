#include <iostream>
using namespace std;
int main(){
	int x;
	cin >>x;
	
	cout <<1<<", ";
	int i= 2;
	
	loop:
		if (x/2>=i){
			if (x%i==0)
				cout <<i <<", ";
			i= i+1;
			goto loop;
		}
	cout<<x;
	return 0;
}