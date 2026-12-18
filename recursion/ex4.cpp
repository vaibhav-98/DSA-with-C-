#include<iostream>
#include<vector>
#include<limits.h>
using namespace std;

 bool checkShorted(vector<int> &arr,int& n,int i) {
    if(i == n-1) {
        return true;
    }
    if(arr[i+1] < arr[i]) {
        return false;
    }

    return checkShorted(arr,n,i+1);
 }

int main () {
    vector<int> v{10,20,30,40,100,50,60};
    int n = v.size();
    int i = 0;
    bool shorted = checkShorted(v,n,i);
    if (shorted)
    {
        /* code */
        cout<< "Array Shorted" <<endl;
    }
    else
    {
        /* code */
        cout<< "Array nor shorted" <<endl;
    }
    
}