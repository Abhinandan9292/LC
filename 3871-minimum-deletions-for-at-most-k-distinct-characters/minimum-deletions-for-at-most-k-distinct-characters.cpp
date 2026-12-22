class Solution {
public:
    int minDeletion(string s, int k) {
        
        map<int,int> mp;
        for(int i=0;i<s.length();i++){
            mp[s[i]]++;
        }
        vector<pair<int,int>> p;
        for(auto x:mp){
            p.push_back({x.second,x.first});
        }
        sort(p.begin(),p.end());
        int ans=0;
        int n=p.size();
        for(int i=0;i<max(0, n-k);i++){
            ans+=p[i].first;
        }
        return ans;
    }
};