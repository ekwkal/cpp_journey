#include<iostream>
#include<string>

using namespace std;

int main(){
    cout <<"-----------------\n";
    string name ="Alex";
    bool isMale = true;
    int age =30;
    double weight = 80.5;
    
    cout <<name + "\n";
    cout <<(isMale ? "True\n" : "False\n");
    cout <<age <<"\n";
    cout <<weight <<"\n";
    
    cout <<"-----------------\n";
    return 0;
}