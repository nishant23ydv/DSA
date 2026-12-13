class Solution {
public:
    char solve(char ch, int x) {
        return 'a' + (ch - 'a' + x) % 26;
    }

    string replaceDigits(string s) {
        for(int i = 1; i < s.size(); i += 2) {
            s[i] = solve(s[i-1], s[i] - '0');
        }

        return s;
    }
};