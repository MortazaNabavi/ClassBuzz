#include <iostream>
#include <string>
using namespace std;
int main(){
	string username="admin";
	string password="A@123";
	
	string in_user, in_pass;
	bool logedin=false;
	while(true){
		cout<<"\nEnter UserName:\t";
		cin>>in_user;
		
		if (in_user!=username)
			cout<<"the username is incorrect!";
		else{
			while(1){
				cout<<"\nEnter Password:\t";
				cin>>in_pass;
				if (in_pass!=password)
					cout<<"\npassword is incorrect!";
				else{
					cout<<"\nLoged in";
					logedin=true;
					break;
				}
			}
		}
		if(logedin)
			break;
	}
	return 0;
	
}