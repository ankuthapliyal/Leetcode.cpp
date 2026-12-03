class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int d = m;
        for(int i=0;i<n;i++){
            if(group[i] == -1){
                group[i] = d;
                d++;
            }
        }
        m = d;
        vector<int>indeg_groups(m+1);
        vector<vector<int>>adj_groups(m+1);
        
         vector<vector<int>>adj_elements(n);
         vector<int>indeg_elements(n);

        for(int i=0;i<n;i++){
            for(int j=0;j<beforeItems[i].size();j++){
                int a = group[i];
                int b = group[beforeItems[i][j]];
                if(a == b){
                    adj_elements[beforeItems[i][j]].push_back(i);
                    indeg_elements[i]++;
                }
              else {  if(a == -1)a = m;
                if(b == -1)b = m;
                adj_groups[b].push_back(a);
                indeg_groups[a]++;}
            }
        }
        unordered_map<int,vector<int>>mp;
        for(int i=0;i<n;i++){
            int a = group[i];
            if(a == -1)a = m;
            mp[a].push_back(i);
        }
      queue<int>q;
      for(int i=0;i<=m;i++){
          if(indeg_groups[i] == 0)q.push(i);
      }
      vector<int>ans;
      while(!q.empty()){
         auto u = q.front();
         q.pop();
        queue<int>q_elements;
        for(auto e : mp[u]){
            if(indeg_elements[e] == 0)q_elements.push(e);
        }
        while(!q_elements.empty()){
            auto e1 = q_elements.front();
            q_elements.pop();
            ans.push_back(e1);
            for(auto e2 : adj_elements[e1]){
                indeg_elements[e2]--;
                if(indeg_elements[e2] == 0)q_elements.push(e2);
            }
        }
        for(auto v : adj_groups[u]){
            indeg_groups[v]--;
            if(indeg_groups[v] == 0)q.push(v);
        }
      }
      if(ans.size() != n)return {};
      return ans;
    }
};