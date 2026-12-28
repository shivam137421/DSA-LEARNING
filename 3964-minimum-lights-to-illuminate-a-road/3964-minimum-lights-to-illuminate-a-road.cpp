class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        int prefix=0;
        for(int i=0;i<n;i++){
            if(lights[i]>0 && lights[i]>=prefix){
                prefix=lights[i];
                prefix++;
            }
            if(prefix>0 && lights[i]==0){
                lights[i]=-1;
                

            }
            prefix--;
        }
        int suffix=0;
        for(int i=n-1;i>=0;i--){
            if(lights[i]>0 && lights[i]>=suffix){
                suffix=lights[i];
                suffix++;
            }
            if(suffix>0 && lights[i]==0){
                lights[i]=-1;
                

            }
            suffix--;
        }
        int i=0;
        int ans=0;
        while(i<n-1){
            if(lights[i]==0){
                lights[i+1]=1;
                i+=3;
                ans++;

            }
            else{
                i++;
            }

        }
        if(i==n-1 && lights[i]==0){
            ans++;
        }
        return ans;
        
    }
};