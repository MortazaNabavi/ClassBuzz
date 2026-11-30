#include <iostream>
using namespace std;
int main(){
	
	int i=1;
	
	loop:
		if (i<=100){
			cout <<i <<"\t";
			i =i+1;
			goto loop;
		}
		
	return 0;
}