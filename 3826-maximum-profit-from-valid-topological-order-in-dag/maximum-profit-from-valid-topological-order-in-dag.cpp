class Solution {
public:
    vector<int>dp,pre,score;
    int full;
    int n;
    int dfs(int mask){
        
        if(mask == ((1<<n) -1))return 0;
        if(dp[mask] != -1)return dp[mask];
        int best = 0;
        int sc = 0;
        int c = __builtin_popcount(mask)+1;
        for(int i=0;i<n;i++){
            if((mask & (1<<i) ) == (1<<i) )continue;
            if((mask & pre[i]) == pre[i]){
               sc = c * score[i] + dfs(mask | 1<<i);
               best = max(best , sc);
            }
        }
        return dp[mask] = best;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        this -> n = n;
        this -> score = score;
        full = (1<<n) -1;
        dp.assign(1<<n,-1);
        pre.assign(n,0);
        for(auto v : edges){
            pre[v[1]] = pre[v[1]] | (1 << v[0]);
        }
        return dfs(0);
    }
};