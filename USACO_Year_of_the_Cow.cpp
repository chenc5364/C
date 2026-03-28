#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    //freopen("cow.in", "r", stdin);
    //freopen("cow.out", "w", stdout);
    int n; cin >>n;
    string input[8];
    //INDEX     DATA
    map<string, string> names;
    names["Bessie"] = "Ox";
    map<string, int> differences;
    differences["Bessie"]= 0;
    map<string, int> zodiacs;
    zodiacs["Ox"] = 1; zodiacs["Tiger"] =2; zodiacs["Rabbit"] =3; zodiacs["Dragon"] =4;
    zodiacs["Snake"] =5; zodiacs["Horse"] =6; zodiacs["Goat"] =7; zodiacs["Monkey"] =8;
    zodiacs["Rooster"] =9; zodiacs["Dog"] =10; zodiacs["Pig"] =11; zodiacs["Rat"] =12;
    for (int i=0; i<n; i++) {
        for (int j=0; j<8; ++j){
            cin >> input[j];
        }
        if (input[3] == "next" and zodiacs[input[4]] > zodiacs[names[input[7]]]){
            names[input[0]] = input[4];
            differences[input[0]] = zodiacs[input[4]] - zodiacs[names[input[7]]] +differences[input[7]];
        }
        else if (input[3] == "next" and zodiacs[names[input[7]]] >= zodiacs[input[4]]) {
            names[input[0]] = input[4];
            differences[input[0]] = 12-zodiacs[names[input[7]]] + zodiacs[input[4]] +differences[input[7]];
        }
        else if (input[3] == "previous" and zodiacs[input[4]] < zodiacs[names[input[7]]]){
            //names[input[0]] = names[input[7]]-zodiacs[input[4]];
            names[input[0]] = zodiacs[input[4]]; 
            differences[input[0]] = -(zodiacs[names[input[7]]]-zodiacs[input[4]]) +differences[input[7]];
        }
        else if (input[3] == "previous" and zodiacs[input[4]] >= zodiacs[names[input[7]]]){
            names[input[0]] = input[4];
            differences[input[0]] = -(zodiacs[names[input[7]]] + (12-zodiacs[input[4]])) +differences[input[7]];
        }
    }
    cout << abs(differences["Elsie"]);
}