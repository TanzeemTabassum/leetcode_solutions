class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();

        if (n > m)
            return false;

        unordered_multiset<char> s1Set(s1.begin(), s1.end());
        unordered_multiset<char> window(s2.begin(), s2.begin() + n);

        if (window == s1Set)
            return true;

        for (int i = n; i < m; i++) {
            window.insert(s2[i]);
            window.erase(window.find(s2[i - n]));

            if (window == s1Set)
                return true;
        }
        return false;
    }
};
