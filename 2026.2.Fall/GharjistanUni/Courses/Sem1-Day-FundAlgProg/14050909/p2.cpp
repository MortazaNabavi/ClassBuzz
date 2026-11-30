#include <iostream>
using namespace std;
int main(){
	int x;
	cin >>x;
	
	int counter=0, i=1;
	
	loop:
		if (i<=x){
			if (x%i==0){
				counter=counter+1;
				cout<<"#"<<counter<<":\t"<<i<<endl;
			}
			i=i+1;
			goto loop;
		}
	cout <<endl<<"Total:\t"<<counter;
	return 0;
}