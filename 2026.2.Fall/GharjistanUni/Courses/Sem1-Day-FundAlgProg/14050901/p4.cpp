#include <iostream>
using namespace std;
int main(){
	int i, n;
	cin>> i>>n;
	shart:
		if (i<=n)
		{
			cout <<i<<", ";
			i=i+1;
			goto shart;	
		}
		
	return 0;
}