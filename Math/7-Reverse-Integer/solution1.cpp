
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int reverse(int x) {
        string s = to_string(x);

        if (s[0] != '-')
            std::reverse(s.begin(), s.end());
        else
            std::reverse(s.begin() + 1, s.end());

        int y = s.size();

        if (s[0] != '-') {
            if (y == 10 && s > "2147483647")
                return 0;
        }
        else {
            if (y == 11 && s.substr(1) > "2147483648")
                return 0;
        }

        return stoi(s);
    }
};
