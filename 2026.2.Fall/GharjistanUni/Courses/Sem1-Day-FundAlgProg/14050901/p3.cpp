#include <iostream>
using namespace std;
int main(){
	int i= 0;
	int n=1000;
	shart:
		if (i<=n)
		{
			cout <<i<<", ";
			i=i+1;
			goto shart;	
		}
		
	return 0;
}