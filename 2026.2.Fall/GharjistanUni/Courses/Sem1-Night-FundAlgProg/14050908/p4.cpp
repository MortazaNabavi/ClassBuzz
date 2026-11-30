#include <iostream>
using namespace std;
int main(){
	int i=100;
	int n=0;
	
	loop:
		if (i>=n){
			cout<<i<<"\t";
			i=i-1;
			goto loop;
		}
	return 0;
}