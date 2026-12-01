#include<iostream> 
#include<string.h>
#include<vector>
using namespace std;

// bool compareString(string a, string b ) {
//     if(a.length() != b.length()) {
//         return false;
//     }else {
//         int j = 0;
//         for(int i=0; i<a.length(); i++) {
//             if(a[i] != b[j]){
//                 return false;
//             }
//             j++;
//         }
//     }
//     return true;
// }

int main() {
    // string str;
     
    // getline(cin,str);
    // //cin>>str;

    // cout << "Print string : " << str <<endl;
    // //
    // cout << "length of string: " << str.length() << endl;
    // cout << "string is empty are not ? " << str.empty() << endl;

    // str.push_back('A');
    // cout<< str <<endl;

    // str.pop_back();
    // cout<< str<< endl;

     string a = "vaibhav";
     string b = "vaibhav";

    //  if(a.compare(b) == 0) {
    //     cout<< "both string are same" << endl;
    //  }else{
    //     cout<< "both string are diffrent" << endl;
    //  }
   
     string sentence = "hello jee kaise hai aap log";
     string target = "hai";

     cout<<sentence.find(target)<< endl;

     if(sentence.find(target) )


}