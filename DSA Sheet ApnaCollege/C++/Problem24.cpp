// Leetcode : 443 
// Good Question

class Solution {
public:
    int compress(vector<char>& chars) {
        int m = chars.size();
        if(m == 1) return 1;
        string s = "";
        int count = 0;
        int lp = 0;
        int rp = 0;

        while (rp != m) {
            if(chars[lp] == chars[rp]) {
                rp++;
                count++;
            } else if (chars[lp] != chars[rp]) {
                s += chars[lp];
                if(count > 1) s += to_string(count);
                count = 0;
                lp = rp;
            }
        }

        s += chars[lp];
        if(count > 1) s += to_string(count);

        chars.resize(0);
        for(auto i : s) {
            chars.push_back(i);
        }

        return s.size();
    }
};

// Another Approach Using Constant Time Complexity 