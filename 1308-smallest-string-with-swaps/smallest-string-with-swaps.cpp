class Solution {
public:
    void dfs(int node,vector<vector<int>> &adj,vector<int> &visited,int count,vector<int> &number){
        if(visited[node]){
            return;
        }
        visited[node]=1;
        number[node]=count;
        for(auto x:adj[node]){
            if(!visited[x])
            dfs(x,adj,visited,count,number);
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.length();
        vector<vector<int>> adj(n+1);
        for(int i=0;i<pairs.size();i++){
            adj[pairs[i][0]].push_back(pairs[i][1]);
            adj[pairs[i][1]].push_back(pairs[i][0]);
        }
        vector<int> number(n+1);
        vector<int> visited(n+1,0);
        int count=1;
        for(int i=0;i<n;i++){
            if(!visited[i]){
            dfs(i,adj,visited,count,number);
            count++;
            }
        }
       for(auto x:number){
        cout<<x;
       }
       map<int,vector<char>> mp;
       for(int i=0;i<n;i++){
        mp[number[i]].push_back(s[i]);
       }
       for (auto &it : mp) {
    sort(it.second.begin(), it.second.end(), greater<char>());
}
    
        string ans;
        for(int i=0;i<n;i++){
           ans+=mp[number[i]].back();
           mp[number[i]].pop_back();
        }
        return ans;

        
    }
};