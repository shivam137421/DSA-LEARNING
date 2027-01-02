class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int count=0;
        int largest=INT_MIN;
        int s_largest=-1;
        for(int i=0;i<n;i++){
            if(s[i]-'0'>9){
                continue;
            }
            else{
                if(s[i]-'0'>largest){
                    if(count>=1){
                        s_largest=largest;
                    }
                    largest=s[i]-'0';
                    count++;

                }
                else if(s[i]-'0'>s_largest && s[i]-'0'<largest){
                    s_largest=s[i]-'0';
                }

            }
        }
        return s_largest;
        
    }
};