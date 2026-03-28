#include <bits/stdc++.h>
using namespace std;


int main() {
    vector<int> list; //creates an empty vector: similar to python: N = []
    list.push_back(3); //[3]
    list.push_back(2); //[3,2]
    list.push_back(5); //[3,2,5]
    cout<<list[0]<<"\n"; // 3
    cout<<list[1]<<"\n"; // 2
    cout<<list[2]<<"\n"; // 5
    for (int i = 0; i < list.size(); i++) {
        cout<< list[i] <<" "; // use this code to be able to find index
    }
    for (auto x:list) { 
        cout << x << " "; 
    }
    cout << list.back() << "\n"; // 3
    list.pop_back();
    cout << list.back() << "\n"; // 2
    string a = "hatti";
    string b = a+a;
    cout<<b<<"\n"; // hattihatti
    b[5] = 'v';
    cout <<b<<"\n"; //hattivatti
    string c = b.substr(3,4); // this returns a string starting from index 3, and  is 4 letters long
    cout<<c<<"\n"; // tiva
}