#include <iostream>
#include <string>
using namespace std;
int main(){
	string username="admin";
	string password="A@123";
	
	string in_user, in_pass;
	cout<<"Enter UserName:\t";
	cin>>in_user;
	
	
	if (in_user!=username)
		cout<<"the username is incorrect!";
	else{
		cout<<"Enter Password:\t";
		cin>>in_pass;
		if (in_pass!=password)
			cout<<"password is incorrect!";
		else
			cout<<"Loged in";
	}
	return 0;
	
}