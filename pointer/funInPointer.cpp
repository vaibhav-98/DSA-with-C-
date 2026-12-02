#include <bits/stdc++.h>
using namespace std;

void solve(int arr[]) {
    cout << "size of arr inside of function "<< sizeof(arr)<<endl;
    
    arr[0] = 50;
    
    
}

int main() {
	// your code goes here
	
	int arr[10] = {1,2,3,4};
	
	cout << "size of char "<<sizeof(arr) << endl;
	
	cout<<arr[0]<<endl;
	
		for (int i=0; i < 10; i++) {
	    cout<< arr[i] <<endl;
	}
	
	solve(arr);
	
	for (int i=0; i < 10; i++) {
	    cout<< arr[i] <<endl;
	}

}
