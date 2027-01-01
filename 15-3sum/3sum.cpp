class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();

        vector<vector<int>> ans;
        int prev=INT_MAX;
        for(int i=0;i<n-1;i++){
            int sum=0;
            if(prev==nums[i]){
                continue;
            }
            prev=nums[i];
            sum+=nums[i];
            int j=i+1;
            int k=n-1;
            int prev1=INT_MAX;
            int prev2=INT_MAX;
            int prev3=INT_MAX;
            while(j<k){
                vector<int> temp;
                if(nums[j]+nums[k]+sum==0){
                    if( prev2==nums[j] && prev3==nums[k]){
                           j++; 
                  k--;
                        continue;
                    }
                    prev1=sum;
                    prev2=nums[j];
                    prev3=nums[k];
                     temp.push_back(sum);
                  temp.push_back(nums[k]);
                  temp.push_back(nums[j]);
                  ans.push_back(temp);
                  j++; 
                  k--;
                  
                }
                
                else if(nums[j]+nums[k]+sum>0){
                    k--;
                }
                else{
                    j++;
                }
            }
        
           
        }
        return ans;
    }
};