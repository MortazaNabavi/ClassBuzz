#include <iostream>
using namespace std;
int main(){
	int n=1000, i=0;
	
	loop:
		if (i<=n){
			cout <<i <<" ";
			i=i+1;
			goto loop;
		}
		return 0;
}