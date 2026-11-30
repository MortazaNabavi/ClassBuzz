#include <iostream>
using namespace std;
int main(){
	int i=100;
	
	Loop:
		if (i<=200){
			cout<<i<<" * ";
			i=i+1;
			goto Loop;
		}
		return 0;
}