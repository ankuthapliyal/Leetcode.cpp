class Solution {
public:
    void dfs(string &s, int idx, int n, unordered_map<int,vector<int>>&mp, multiset<char>&st, vector<int>&t, vector<int>&vis){
        vis[idx]=1;
        st.insert(s[idx]);
        t.push_back(idx);
        for(auto it: mp[idx]){
           if(!vis[it]) dfs(s, it, n, mp, st,t, vis);
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<int>vis(n, 0);
        unordered_map<int,vector<int>>mp;
        for(auto it:pairs){
            mp[it[0]].push_back(it[1]);
            mp[it[1]].push_back(it[0]);
        }
        for(int i=0;i<n;i++){
            if(vis[i]==0){
                multiset<char>st;
                vector<int>t;
                dfs(s, i, n, mp, st, t, vis);
                sort(t.begin(), t.end());
                for(int j=0;j<t.size();j++){
                    s[t[j]]=(*st.begin());
                    st.erase(st.begin());
                }
            }
        }
        return s;
    }
};