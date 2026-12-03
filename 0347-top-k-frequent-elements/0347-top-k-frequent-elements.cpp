class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        vector<int>ans;
        while(k--){
            int maxi=0;
            int ele=0;
            for(auto it:mp){
                if(it.second>maxi){
                    maxi=it.second;
                    ele=it.first;
                }
            }
            ans.push_back(ele);
                mp.erase(ele);
        }
        return ans;
    }
};