#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    cin >> s;
    int zeroCnt = 0, oneCnt = 0;
 
    for (int i = 0; i < s.size(); i++) {
        if (s[i] == '0') {
            zeroCnt++;
            oneCnt = 0;
        } else {
            oneCnt++;
            zeroCnt = 0;
        }
 
        if (zeroCnt >= 7 || oneCnt >= 7) {
            cout << "YES";
            return 0;
        }
    }
 
    cout << "NO";
    return 0;
}