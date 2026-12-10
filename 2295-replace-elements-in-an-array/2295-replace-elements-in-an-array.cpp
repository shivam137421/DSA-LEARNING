class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();
        unordered_map<int,int>mp(n);
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
            int element=operations[i][0];
            int index=mp[element];
            nums[index]=operations[i][1];
            mp.erase(element);
            mp[operations[i][1]]=index;
        }
        return nums;

        
    }
};