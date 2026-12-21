class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> freq(256, 0);

        for (char c : t) {
            freq[(unsigned char)c]++;
        }

        int left = 0;
        int minLen = INT_MAX;
        int start = 0;
        int required = t.size();

        for (int right = 0; right < s.size(); right++) {
            if (freq[(unsigned char)s[right]] > 0) {
                required--;
            }

            freq[(unsigned char)s[right]]--;

            while (required == 0) {
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }

                freq[(unsigned char)s[left]]++;

                if (freq[(unsigned char)s[left]] > 0) {
                    required++;
                }

                left++;
            }
        }

        if (minLen == INT_MAX) {
            return "";
        }

        return s.substr(start, minLen);
    }
};