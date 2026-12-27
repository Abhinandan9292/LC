class Solution {
public:
    void solve(long long sum,vector<long long> & ans,long long val){
        if(sum==0){
            return;
        }
        if(val<=sum){
            ans.push_back(val);
            solve(sum-val,ans,val+2);
        }
        else{
            long long v=0;
            if(!ans.empty()){
           v=ans.back();
        ans.pop_back();
            }
        solve(sum+v,ans,val);
        }

    }
    vector<long long> maximumEvenSplit(long long finalSum) {
         vector<long long> ans;
        if(finalSum%2!=0){
            return ans;
        }
       
        solve(finalSum,ans,2);
        return ans;
        
    }
};