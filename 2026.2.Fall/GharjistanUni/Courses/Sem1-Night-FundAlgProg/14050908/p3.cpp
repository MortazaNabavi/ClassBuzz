#include <iostream>
using namespace std;
int main(){
	int i=100, n=200;
	
	Loop:
		if (i<=n){
			cout<<i<<" * ";
			i=i+1;
			goto Loop;
		}
	return 0;
}