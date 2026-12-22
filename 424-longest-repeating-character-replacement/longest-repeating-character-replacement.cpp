class Solution {
   public:
    int characterReplacement(string s, int k) {
        
        int i=0;
        int j=0;
        int result=0;
        int maxFreq=0;

        unordered_map<char,int>mpp;

        while(j<s.size()){
            mpp[s[j]]++;

            maxFreq=max(maxFreq,mpp[s[j]]);

            if((j-i+1)-maxFreq>k){
                mpp[s[i]]--;
                i++;
            }

            result=max(result,j-i+1);
            j++;
        }

        return result;
    }
};
