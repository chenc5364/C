#include <bits/stdc++.h>
using namespace std;
int main() {
    int n; cin >>n;
    string input[8];
    map<string, string> names;
    names["Bessie"] = "Ox";
    map<string, int> differences;
    differences["Bessie"]= 1200;
    map<string, int> zodiacs;
    zodiacs["Ox"] = 0; zodiacs["Tiger"] =1; zodiacs["Rabbit"] =2; zodiacs["Dragon"] =3;
    zodiacs["Snake"] =4; zodiacs["Horse"] =5; zodiacs["Goat"] =6; zodiacs["Monkey"] =7;
    zodiacs["Rooster"] =8; zodiacs["Dog"] =9; zodiacs["Pig"] =10; zodiacs["Rat"] =11;
    for (int i=0; i<n; i++) {
        for (int j=0; j<8; ++j){
            cin >> input[j];
        }

        string cur_cow = input[0];
        string ref_cow = input[7];
        
        names[cur_cow] = input[4];
      
       
        int a = zodiacs[input[4]];  //current cow
        int b = zodiacs[names[ref_cow]];   //ref cow
        string keyword = input[3];

        if (keyword == "next" && a>b) differences[cur_cow] = differences[ref_cow] + a-b;
        else if (keyword == "next" && a<=b) differences[cur_cow] = differences[ref_cow] + 12 - (b-a);
        else if (keyword == "previous" && a<b) differences[cur_cow] = differences[ref_cow] - (b-a);
        else if (keyword == "previous" && a>=b) differences[cur_cow] = differences[ref_cow] - 12 + (a-b);
        //cout<<cur_cow<< ":"<<differences[cur_cow]<<"     a and b:    "<<a<<" "<<b<< endl;
        if (cur_cow=="Elsie")  {
            cout<<abs(differences["Elsie"]-1200);
            break;
        }
    }
        
       
    
}