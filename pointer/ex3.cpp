#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	
// 	char ch[10] = "vaibhav";
	
// 	//cout<< ch <<endl;
	
// 	char* c = ch;
	
// 	cout<< ch <<endl;
	
// 	cout<< &ch <<endl;
	
// 	cout<< ch[0] <<endl;
	
// 	cout<< &c <<endl;
	
// 	cout<< *c <<endl;
	
// 	cout<< c <<endl;


char name[10] = "vaibhav";
char* cptr = &name[0];

cout<< name <<endl;
cout<< &name<<endl;
cout<< name + 3<<endl;

cout<< cptr <<endl;
cout<< &cptr<<endl;
cout<< *cptr<<endl;

cout<< *(cptr+3) <<endl;
cout<< cptr+3<<endl;

char ch = 'k';

cout<< ch <<endl;

}
