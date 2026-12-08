class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        if(n==1){
            return 0;
        }
        vector<long long>prefix(n);
        long long sum=nums[0];
        prefix[0]=nums[0];
        for(int i=1;i<n;i++){
            prefix[i]=nums[i]+prefix[i-1];
            sum+=nums[i];
        }
        int smallest_diff=sum/(n);
        int ans=n-1;
        for(int i=0;i<n-1;i++){
            int prefix_av=prefix[i]/(i+1);
            int suffix_av=(sum-prefix[i])/(n-1-i);
            int diff=abs(prefix_av-suffix_av);
            if(diff==smallest_diff){
                smallest_diff=diff;
                ans=min(ans,i);
            }
            else if(diff<smallest_diff){
                smallest_diff=diff;
                ans=i;
            }


        }
        return ans;
        


        
    }
};