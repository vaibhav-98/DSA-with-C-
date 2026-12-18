#include<iostream>
#include<vector>
#include<limits.h>
using namespace std;

void printSubsequince(string str, string output, int i) {
     //base case 
     if(i >= str.length()) {
         cout<< output<< endl;
         return ;
     }
     
     // exclude 
     printSubsequince(str, output, i+1);
     
     //include
     output.push_back(str[i]);
     printSubsequince(str,output,i+1);
    
 }


int main () {
    string str = "abc";
    string output = "";
    int i =0;
    
    printSubsequince(str,output,i);
    
    return 0;
}