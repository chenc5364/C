#include <bits/stdc++.h>
#define int long long
using namespace std;
vector<string> allzodiacs = {"Ox",      "Tiger", "Rabbit", "Dragon",
                             "Snake",   "Horse", "Goat",   "Monkey",
                             "Rooster", "Dog",   "Pig",    "Rat"};
signed main(void) {
  vector<string> name;
  vector<string> zodiacs;
  vector<int> year;
  name.push_back("Bessie");
  zodiacs.push_back("Ox");
  year.push_back(0);
  int n;
  cin >> n;
  for (int i = 0; i < n; ++i) {
    string cow1, order, zodiac, cow2, junk;
    cin >> cow1 >> junk >> junk;
    cin >> order >> zodiac >> junk >> junk >> cow2;
    // 1. we need to know where cow2's information is
    int loc = 0;
    for (int j = 0; j < name.size(); j++) {
      if (name[j] == cow2) {
        loc = j;
        break;
      }
    }
    string c2z = zodiacs[loc];
    int c2y = year[loc];
    // 2. figure out the year info of cow1
    // 2.1 - know where to start to count
    int start = 0;
    for (int j = 0; i < 12; i++) {
      if (allzodiacs[j] == c2z) {
        start = j;
        break;
      }
    }
    // 2.2 - count either forward or backward toward cow1 zodiac
    int steps = 0, index = start;
    if (order == "next") {
      while (true) {
        if (allzodiacs[index] == zodiac) {
          break;
        } else {
          steps++;
          index = (index + 1) % 12;
        }
      }
      if (steps == 0)
        steps += 12;
    }

    if (order == "previous") {
      while (true) {
        if (allzodiacs[index] == zodiac) {
          break;
        } else {
          steps--;
          index = (index + 11) % 12;
        }
      }
      if (steps == 0)
        steps -= 12;
    }
    // try to see if cow1 is elsie, if yes, output result
    // otherwise, save cow1 info into vectors
    if (cow1 == "Elsie") {
      cout << abs(c2y + steps) << endl;
      break;
    } else {
      name.push_back(cow1);
      zodiacs.push_back(zodiac);

      year.push_back(c2y + steps);
    }
  }
}
