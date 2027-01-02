class Solution {
public:
    int minimumRounds(vector<int>& tasks) {
        unordered_map<int,int> mp;
        for(int i=0  ; i<tasks.size() ; i++){
            mp[tasks[i]]++; 
        }
        int ans = 0;

        for(auto it : mp){
            int freq = it.second;
            if(freq == 1){
                return -1;
            }
            ans += (freq + 2) / 3;
        }
        return ans;
    }
};