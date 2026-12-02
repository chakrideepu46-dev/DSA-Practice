#include <bits/stdc++.h>
using namespace std;

class solution {
public:
    string shortenBookCode(string code) {

        int n = code.length();

        if(n <= 8) {
            return code;
        }

        int middle = n - 2;

        string result = "";

        result = result + code[0];
        result = result + to_string(middle);
        result = result + code[n - 1];

        return result;
    }
};