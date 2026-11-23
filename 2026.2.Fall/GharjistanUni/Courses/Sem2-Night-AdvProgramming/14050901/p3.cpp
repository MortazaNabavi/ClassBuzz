#include <iostream>
#include <string>
using namespace std;


bool usernameCheck(string input){
	string username="admin";
	if(input==username)
		return true;
	else
		return false;
}

bool passwordCheck(string input){
	string password="A@123";
	if(input==password)
		return true;
	else
		return false;
}

void message(string input){
	switch(input){
		case "getUser": cout<<"\nEnter UserName:\t";break;
		case "wrongUser": cout<<"the username is incorrect!";break;
		case "logedin": cout<<"\nLOGED IN!\n";break;
	}		
}

int main(){

	string in_user, in_pass;
	bool logedin=false;
	while(true){
		message("getUser");
		cin>>in_user;
		
		if (!usernameCheck(in_user))
			message("wrongUser");
		else{
			while(1){
				cout<<"\nEnter Password:\t";
				cin>>in_pass;
				if (!passwordCheck(in_pass))
					cout<<"\npassword is incorrect!";
				else{
					message("logedin");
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