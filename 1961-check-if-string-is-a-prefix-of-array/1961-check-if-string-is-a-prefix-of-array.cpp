class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string conc="";
        for(int i=0;i<n;i++){
            conc+=words[i];
            if(s==conc){
                return true;
            }
            else if(s.size()>conc.size() && conc[conc.size()-1]!=s[conc.size()-1]){
                return false;
            }

        }
        return false;
        
    }
};