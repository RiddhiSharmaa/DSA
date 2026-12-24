class Solution {
public:
    void getComb(int i, int n, int k, vector<int>& temp, vector<vector<int>>& ans){
        if (temp.size() == k) {
            ans.push_back(temp);
            return;
        } else if (temp.size() > k) return;

        for (int j = i; j <= n; j++){
            temp.push_back(j);
            getComb(j+1, n, k, temp, ans);
            temp.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>>ans;
        vector<int>temp;
        getComb(1, n, k, temp, ans);
        return ans;
    }
};