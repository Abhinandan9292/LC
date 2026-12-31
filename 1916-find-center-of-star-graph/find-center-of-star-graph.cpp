class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,int> cnt;
        for(int i=0;i<edges.size();i++){
            cnt[edges[i][0]]++;
            cnt[edges[i][1]]++;
        }
        for(auto x:cnt){
            if(x.second==edges.size()){
                return x.first;
            }
        }
        return 0;
    }
};