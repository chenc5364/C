#include <bits/stdc++.h>
using namespace std;
int main() {
    int age;
    cout <<"Please enter your age"<< endl;
    cin>>age;
    if (age>=18)
    {
        cout<<"You are over 18 yrs old"<< endl;
        if (age<=100)
        {
            cout <<"you are elligable to drive"<< endl;
        }
        else
        {
            cout<<"you are too old to drive"<<endl;
        }
    }
    else
    {
        cout<<"sorry you are too young to drive"<<endl;
    }
}
