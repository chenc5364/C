#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>

using namespace std;

int rounding (int number, int digit){
    string str= to_string(number);
    if (str[str.size()-digit]-'0'>=5){ number= number + pow(10,digit); }
    //cout << "DEBUG0: "<< number <<" " << str[str.size()-digit]<<"\n";
    string new_str= to_string(number);
    int len=new_str.size();
    //cout << "DEBUG1: "<< len  << "\n";
    for (int i = len-1; i >= len-digit; i--){
        new_str[i]='0';
        //cout << "DEBUG: "<< i << " " << new_str << "\n";
    }
    int result= stoi(new_str); 
    return result;
}

int chain_rounding (int number, int digit){
    int new_number=number;
    for (int i=1; i<=digit; i++){
        new_number = rounding(new_number, i);
        //cout << "DEBUG: "<< i << " " << new_number << "\n";
    }
    return new_number;
}

int main() {
    //freopen("RR.in", "r", stdin);
    //freopen("RRTEST.out", "w", stdout);
   
    int Num, T;
    cin >>T;
    for ( int j=0; j<T; j++){
        cin >> Num;
        int count=0;
        for (int i = 1; i <= Num; ++i){
            string str_i= to_string(i);
            int digit= str_i.size();
            int R1= rounding(i, digit);
            int R2= chain_rounding(i, digit);
            if (R1 != R2){count++; 
            //cout<<i<<" DIFF: "<<R1<<" "<<R2<<"\n";
            }

        }
        //cout << "Count= "<<count << "\n";
        cout <<count << "\n";

    }
        //cout << rounding(45, 2) << " " << chain_rounding (45,2)<<"\n";
        //cout << rounding(45, 1) <<"\n";

}
