class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> ss;
        int left = 0, right = 0, maxlen = 0;

        while(right < s.size()) {

            while(ss.find(s[right]) != ss.end()) {
                ss.erase(s[left]);
                left++;
            }

            ss.insert(s[right]);

            maxlen = max(maxlen, right-left+1);

            right++;
        }

        return maxlen;
    }
};
