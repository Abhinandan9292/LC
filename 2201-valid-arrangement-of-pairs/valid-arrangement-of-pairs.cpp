
class Solution {
public:
    void dfs(int node,vector<vector<int>>& adj,vector<int>& path) {
        while(!adj[node].empty()) {
            int next=adj[node].back();
            adj[node].pop_back();
            dfs(next,adj,path);
        }
        path.push_back(node);
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n=pairs.size();
        vector<pair<int,int>> v;

        for(int i=0;i<n;i++) {
            v.push_back({pairs[i][0],2*i});
            v.push_back({pairs[i][1],2*i+1});
        }

        sort(v.begin(),v.end());

        vector<int> idx(2*n);
        vector<int> values;
        int cnt=-1;

        for(int i=0;i<2*n;i++) {
            if(i==0 || v[i].first!=v[i-1].first) {
                cnt++;
                values.push_back(v[i].first);
            }
            idx[v[i].second]=cnt;
        }

        vector<vector<int>> adj(cnt+1);
        vector<int> degree(cnt+1,0);

        for(int i=0;i<n;i++) {
            int u=idx[2*i];
            int v=idx[2*i+1];

            adj[u].push_back(v);
            degree[u]++;
            degree[v]--;
        }

        int start=-1;

        for(int i=0;i<=cnt;i++) {
            if(degree[i]==1) {
                start=i;
                break;
            }
        }

        if(start==-1) {
            for(int i=0;i<=cnt;i++) {
                if(!adj[i].empty()) {
                    start=i;
                    break;
                }
            }
        }

        vector<int> path;
        dfs(start,adj,path);
        reverse(path.begin(),path.end());

        vector<vector<int>> ans;

        for(int i=1;i<path.size();i++) {
            ans.push_back({values[path[i-1]],values[path[i]]});
        }

        return ans;
    }
};
