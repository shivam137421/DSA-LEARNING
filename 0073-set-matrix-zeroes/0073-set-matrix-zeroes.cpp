class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        unordered_map<int, vector<int>> mp;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (matrix[i][j] == 0) {
                    mp[i].push_back(j);
                }
            }
        }

        for (auto it = mp.begin(); it != mp.end(); it++) {
            int row=it->first;
            vector<int>cols=it->second;
            for(int j=0;j<n;j++){
                matrix[row][j]=0;
            }
            for(auto col:cols){
                for(int i=0;i<m;i++){
                    matrix[i][col]=0;
                }
            }
        }
       
    }
};