#include <iostream>
using namespace std;

void reciveMSG(int row, int column){
	cout<<"\n\nEnter ["<<row+1<<"]["<<column+1<<"]:\t";
}

int main(){
	
	int m, n, p, q;
	cin >>m >>n;
	int mtrxA[m][n];

	for (int i=0; i<m; i++)
		for (int j=0; j<n; j++){
			reciveMSG(i, j);
			cin >>mtrxA[i][j];
		}
			
	cin >>p >>q;
	int mtrxB[p][q];
	for (int i=0; i<p; i++)
		for (int j=0; j<q; j++){
			reciveMSG(i, j);
			cin >>mtrxB[i][j];
		}

	int same[m*n];
	int counter=0;
			
	for  (int i=0; i<m; i++)
		for (int j=0; j<n; j++){
			bool found=false;
			
			for (int f=0; f<counter; f++)
				if(same[f]==mtrxA[i][j])
					found=true;
			
			for (int k=0; k<p && !found; k++)
				for (int l=0; l<q && !found; l++)
					if(mtrxA[i][j]==mtrxB[k][l]){
							same[counter++]=mtrxA[i][j];
							found=true;
						}
		}
			
	for (int i=0; i<counter; i++)
		cout <<same[i]<<"\t";
	
	return 0;
}