class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n=arr.size();
        int start=0;
        int end=n-1;
        int ans=n+k;
        while(start<=end){
            int mid=start+(end-start)/2;
            int diff=arr[mid]-mid-1;
            if(diff<k){
                start=mid+1;
            }
            else{
                ans=arr[mid]-(diff-k+1);
                end=mid-1;
            }

            
            
        }
        return ans;
        
    }
};