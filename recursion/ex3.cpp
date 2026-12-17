#include<iostream>
#include<limits.h>
using namespace std;

void findMax(int arr[], int n, int i, int& max) {
    if( i >= n) {
        return;
    }

    if(arr[i] > max)
      max = arr[i];

      findMax(arr,n, i+1, max);
}

int main() {
    int arr[] = {10,25,48,75,99,33,20};
    int n = 7;
    int max = INT_MIN;
    int i=0;

    findMax(arr,n,i, max);

    cout<< "Maximun no :" << max<<endl;

}