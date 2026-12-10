// Leetcode 567
class Solution {
public:

    bool isMatch(int freq1[26] , int freq2[26]) {
        for(int i = 0 ; i < 26 ; i++) {
            if(freq1[i] != freq2[i]) {
                return false;
            }
        }

        return true;
    }


    bool checkInclusion(string s1, string s2) {
        int freq[26] = {0};

        for(int i = 0 ; i < s1.size() ; i++) {
            freq[s1[i] - 'a']++;
        }

        int windowSize = s1.length();

        for(int i = 0 ; i < s2.size() ; i++) {
            int winidx = 0; int idx = i;
            int winFreq[26] = {0};

            while(winidx < windowSize && idx < s2.size()) {
                winFreq[s2[idx] - 'a']++;
                winidx++;
                idx++;
            }

            if(isMatch(freq , winFreq)) {
                return true;
            }
       }

       return false;
    }
};