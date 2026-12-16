class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
             mpp[nums[i]]++;
        }

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>heap;

        for(auto &it:mpp){
            heap.push({it.second,it.first});
            if(heap.size()>k){
                heap.pop();
            }
        }

         vector<int> res;
        for (int i = 0; i < k; i++) {
            res.push_back(heap.top().second);
            heap.pop();
        }
        return res;
    }
};