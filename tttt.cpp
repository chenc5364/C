#include <bits/stdc++.h>
#include <cstdio>
#include <iostream>
using namespace std;

char check_ind (char a, char b, char c)
{
  if (a == b && b == c ) return a;
  return '!';
}

string check_team (char a, char b, char c)
{
  vector<char> list;
  if(check_ind(a,b,c) == '!'){
   if (a == b or b == c or a==c ) {
    list.push_back(a); list.push_back(b); list.push_back(c); 
    sort(list.begin(), list.end());
    list.erase(unique(list.begin(), list.end()), list.end());
    string N(list.begin(), list.end());
    return N;
   }
   }
  return "none";
}


int main() {
    freopen("tttt.in", "r", stdin);
    freopen("tttt.out", "w", stdout);
    char board[3][3];
    for (int i = 0; i < 3; ++i){
        for (int j = 0; j < 3; ++j){
            cin >> board[i][j];
        }
    }
    vector<char> answ1;
    vector<string> answ2;
    for (int i = 0; i<3; ++i){
        if (check_ind(board[i][0], board[i][1], board[i][2]) != '!'){
            answ1.push_back(board[i][0]);
        }
        if (check_ind(board[0][i], board[1][i], board[2][i]) != '!') {
            answ1.push_back(board[0][i]);
        }
        if (check_team(board[i][0], board[i][1], board[i][2]) != "none"){
            answ2.push_back(check_team(board[i][0], board[i][1], board[i][2]));
        }
        if (check_team(board[0][i], board[1][i], board[2][i]) != "none"){
            answ2.push_back(check_team(board[0][i], board[1][i], board[2][i]));
        }
    }
    if (check_ind(board[0][0], board[1][1], board[2][2]) != '!'){
        answ1.push_back(board[0][0]);
    }
    if (check_ind(board[0][2], board[1][1], board[2][0]) != '!'){
        answ1.push_back(board[0][2]);
    }
    if (check_team(board[0][0], board[1][1], board[2][2]) != "none"){
        answ2.push_back(check_team(board[0][0], board[1][1], board[2][2]));
    }
    if (check_team(board[0][2], board[1][1], board[2][0]) != "none"){
        answ2.push_back(check_team(board[0][2], board[1][1], board[2][0]));
    }
    sort(answ1.begin(), answ1.end());
    sort(answ2.begin(), answ2.end());
    answ1.erase(unique(answ1.begin(), answ1.end()), answ1.end());
    answ2.erase(unique(answ2.begin(), answ2.end()), answ2.end());
    cout << answ1.size() << endl << answ2.size();// << " " << answ2[0] << " " << answ2[1];
}