#include <iostream>
using namespace std;
int main(){
	int i= 100, n=0;
	loop:
	if (i>=n){
		cout<< i<<", ";
		i=i-1;
		goto loop;
	}
	return 0;
}