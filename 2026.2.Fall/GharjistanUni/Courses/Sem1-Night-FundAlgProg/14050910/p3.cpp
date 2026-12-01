#include <iostream>
using namespace std;
int main(){
	int x, y;
	cin >>x >>y;
	
	if (y<x){
		int t=x;
		x=y;
		y=t;
	}
	loop:
		if (x<=y){
			if (x%2==0)
				cout <<x <<" * ";
			x=x+1;
			goto loop;
		}
	return 0;
}