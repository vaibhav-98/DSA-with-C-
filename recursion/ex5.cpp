#include<iostream>
#include<vector>
#include<limits.h>
using namespace std;

 int binarySearch(vector<int> arr, int s, int e, int key) {
     if(s > e) {
         return -1;
     }
     
     int mid = (s+e)/2;
     
     if(arr[mid] == key) {
         return mid;
     }
     
     if(arr[mid] < key) {
         return binarySearch(arr, mid+1, e,key);
     }else {
         return binarySearch(arr,s,mid-1,key);
     }
 }


int main () {
    vector<int> v{10,20,30,40,50,60};
    int n = v.size();
    int key = 60;
    int s = 0;
    int e = n-1;
    int found = binarySearch(v,s,e,key);
    cout<< "Answer is : "<< found<< endl;
}