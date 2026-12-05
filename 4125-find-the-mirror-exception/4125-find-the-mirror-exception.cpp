class Solution {
public:
int reverse_digit(int num){
    int ans=0;
    while(num>0){
        int rem=num%10;
        ans=ans*10;
        ans+=rem;
        num=num/10;
    }
    return ans;
}
    int findMirrorException(vector<int>& nums) {
        int count=0;
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;

        }
        for(auto it=mp.begin();it!=mp.end();it++){
            if(!(mp[reverse_digit(it->first)]>0)){
                return it->first;

            }
        }
        return -1;
        
    }
};