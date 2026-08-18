#include<iostream>
using namespace std;

int main(){
    string s,t;
    cin >> s >> t;
    cout << s << " " << t;

    getline(cin,s);//takes the whole line as an input from the user
    cout << s;
    return 0;
}