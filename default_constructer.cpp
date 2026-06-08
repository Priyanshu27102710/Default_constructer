#include<iostream>

using namespace std;

class Bank{

    public:

    Bank(){
        string bankName = "ABC Bank";
        string branch = "Main Branch";

        cout<<"Default constructer is called"<<endl;
    }

    void display(){
        cout<<"Bank Name: ABC Bank"<<endl;
        cout<<"Branch: Main Branch"<<endl;
    }
       
};


int main(){

    Bank b1;
    b1.display();

    return 0;
}