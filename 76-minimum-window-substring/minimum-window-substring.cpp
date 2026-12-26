
class Solution {
public:
    string minWindow(string s, string t) {

        if (t.size() > s.size()) {
            return "";
        }

        unordered_map<char, int> mpp;

        for (auto& ch : t) {
            mpp[ch]++;
        }

        int i = 0;
        int j = 0;
        int minWindowSize = INT_MAX;
        int reqCount = t.size();
        int start_i = 0;

        while (j < s.size()) {
            char ch = s[j];

            if (mpp[ch] > 0) {
                reqCount--;
            }

            mpp[ch]--;

            while (reqCount == 0) {

                int currWindowSize = j - i + 1;

                if (currWindowSize < minWindowSize) {
                    minWindowSize = currWindowSize;
                    start_i = i;
                }

                mpp[s[i]]++;
                if (mpp[s[i]] > 0) {
                    reqCount++;
                }

                i++;
            }
            j++;
        }

        return minWindowSize == INT_MAX ? "": s.substr(start_i, minWindowSize);
    }
};
