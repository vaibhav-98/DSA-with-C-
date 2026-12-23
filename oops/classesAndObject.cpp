#include <bits/stdc++.h>
using namespace std;

class Animal {
    private:
    int weight;
    public:
    int age;
    string type;
    void eat() {
        cout <<"eating"<<endl;
    }
    void sleep() {
        cout<<"sleeping"<<endl;
    }
    
    int getWeight() {
        return weight;
    }
    
    void setWeight(int w) {
         weight = w;
    };
};

int main() {
	// your code goes here
	// static memory allocation
	Animal ramesh;
	ramesh.age= 12;
	ramesh.type="lion";
	cout<<"Age of ramesh is : "<<ramesh.age<<endl;
	cout<<" Type of ramesh is :"<<ramesh.type<<endl;
	
	ramesh.eat();
	ramesh.sleep();
    
    ramesh.setWeight(101);
    cout<<" get weight : " <<ramesh.getWeight()<<endl; 
}
