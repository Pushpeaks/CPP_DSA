/*
a basic program to implement if and else statement to check if a person is adult or not
*/

#include<iostream>
using namespace std;

int main(){
    int age;
    cin >> age;
    if(age >= 18){
        cout << "Adult";
    }
    else{
        cout << "Not an adult";
    }
    return 0;
}