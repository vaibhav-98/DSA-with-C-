#include <bits/stdc++.h>
using namespace std;

int main()
{
    // your code goes here
    int arr[4] = {12, 44, 14, 15};

    cout << arr << endl;
    cout << arr[0] << endl;

    cout << &arr << endl;
    cout << &arr[0] << endl;
    cout << &arr[1] << endl;

    int *ptr = arr;

    cout << ptr << endl;
    cout << &ptr << endl;

    cout << *arr << endl;
    cout << *arr + 1 << endl;
    cout << *(arr) + 1 << endl;
    cout << *(arr + 1) << endl;

    // all are same when we write arr[i] --> then this looks like this *(arr + i)
     int i =1;
     cout<< arr[i] <<endl;
     cout<< i[arr] <<endl;
     cout<< *(arr + i) <<endl;
}