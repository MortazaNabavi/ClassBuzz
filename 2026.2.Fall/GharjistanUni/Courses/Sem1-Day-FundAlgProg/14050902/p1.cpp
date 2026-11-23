#include <iostream>
using namespace std;
int main(){
	int i= 100;
	
	loop:
	if (i>=0){
		cout<< i<<", ";
		i=i-1;
		goto loop;
	}
	return 0;
}