#include <iostream>
using namespace std;
int main(){
	int row=4, column=3;
	int b[row][column]={
		{2, 4, 6,},
		{3, 9, 12},
		{7, 77, 777},
		{0, 1, 0}
	};
	for (int i=0; i<row; i++){
		for (int j=0; j<column; j++)
			cout <<b[i][j]<<", ";
		cout<<"\n";
	}
	return 0;
}