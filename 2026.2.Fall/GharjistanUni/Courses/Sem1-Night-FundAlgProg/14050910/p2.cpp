#include <iostream>
using namespace std;
int main(){
	int i=100;
	int n=-100;
	
	loop:
		if (i>=n){
			cout<< i<<" ";
			i=i-2;
			goto loop;
		}
	
	return 0;
}