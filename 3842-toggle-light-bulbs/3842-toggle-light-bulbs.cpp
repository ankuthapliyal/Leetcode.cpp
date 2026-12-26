class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        int n = bulbs.size();
         vector<int> res;

        unordered_map<int , int>mp;

       
        for(int i =0; i<n; i++){
            mp[bulbs[i]]++;
        }

    for(auto &[x , cnt] : mp){
       if( cnt  % 2 == 1){
            res.push_back(x);
       }

    }

    sort(res.begin() , res.end());
        
    return res;    
    }
};