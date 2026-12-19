class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        string s1;
        for (auto it : words) {
            s1 += it;
            if (s1.size() >= n)
                break;
        }

        return s == s1;
    }
};