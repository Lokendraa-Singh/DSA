class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> mpp;

        for (auto& s : strs) {
            string sortedS = s;
            sort(sortedS.begin(), sortedS.end());
            mpp[sortedS].push_back(s);
        }

        vector<vector<string>>result;

        for(auto &st:mpp){
            result.push_back(st.second);
        }

        return result;
    }
};