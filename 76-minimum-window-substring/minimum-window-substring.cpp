
class Solution {
public:
    string minWindow(string s, string t) {

        int windowStart = 0;
        int windowEnd = 0;
        int startIndex = -1;
        int length = INT_MAX;
        int matched = 0;

        unordered_map<char, int> mp;

        // Step 1: Store frequency of characters in t
        for (int i = 0; i < t.length(); i++) {
            char currChar = t[i];
            mp[currChar]++;
        }

        // Step 2: Expand the window
        for (windowEnd = 0; windowEnd < s.length(); windowEnd++) {

            char currChar = s[windowEnd];

            if (mp.find(currChar) != mp.end()) {

                mp[currChar]--;

                if (mp[currChar] >= 0) {
                    matched++;
                }
            }

            // Step 3: Shrink the window
            while (matched == t.length()) {

                if (length > windowEnd - windowStart + 1) {

                    length = windowEnd - windowStart + 1;
                    startIndex = windowStart;
                }

                char startChar = s[windowStart];

                if (mp.find(startChar) != mp.end()) {

                    if (mp[startChar] == 0) {
                        matched--;
                    }

                    mp[startChar]++;
                }

                windowStart++;
            }
        }

        if (startIndex == -1) {
            return "";
        }

        return s.substr(startIndex, length);
    }
};
