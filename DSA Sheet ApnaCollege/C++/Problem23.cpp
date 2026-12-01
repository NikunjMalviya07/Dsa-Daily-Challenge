// Leetcode : 242 : Valid Anagram
// Most Basic Approach is using Sorting and then Comparing both strings

class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.size() != t.size())
            return false;

        vector<int> letters(26, 0);

        for(char c : s)
            letters[c - 'a']++;

        for(char c : t)
            letters[c - 'a']--;

        for(int count : letters) {
            if(count != 0)
                return false;
        }

        return true;
    }
};

// Another Approach 

class Solution {
public:
    bool isAnagram(string s, string t) {

        if(t.size() != s.size()) {
            return false;
        }

        unordered_map<char, int> mp;

        for(int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        for(int i = 0; i < t.size(); i++) {

            if(mp[t[i]] == 0) {
                return false;
            }

            mp[t[i]]--;
        }

        return true;
    }
};