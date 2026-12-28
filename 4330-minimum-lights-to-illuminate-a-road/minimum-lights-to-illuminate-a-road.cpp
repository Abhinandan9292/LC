class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        if(n==1 && lights[0]!=0){
            return 0;
        }
        else if(n==1){
            return 1;
        }
        vector<bool> w(n,false);
        int count=0;
        for(int i=0;i<n;i++){
            bool flag=false;
              if(lights[i]!=0){
             count=max(lights[i],count);
              if(count==lights[i]){
                flag=true;
              }
              }
             
              if(flag && lights[i]!=0){
                count++;
             }
             
            if(count!=0){
                w[i]=true;
                count--;
            }
          
            
        }
        count=0;
         for(int i=n-1;i>=0;i--){
              bool flag=false;
              if(lights[i]!=0){
             count=max(lights[i],count);
              if(count==lights[i]){
                flag=true;
              }
              }
             if(flag && lights[i]!=0){
                count++;
             }
            if(count!=0){
                w[i]=true;
                count--;
            }
           
        }
        int conti=1;
        int ans=0;
        
        for(int i=0;i<n-1;i++){
            
            if(w[i]==false && w[i+1]==false){
                conti++;
             
            }
            else{
                
                if(conti!=1){
                    ans=ans+ceil((double)conti/3);
                }
                conti=1;
            }
        }
       
         if(conti!=1){
                    ans+=ceil((double)conti/3);
                }
         if(w[0]==0 && w[1]==1){
            ans++;
         }
          if(w[n-1]==0 && w[n-2]==1){
            ans++;
         }
         for(int i=1;i<n-1;i++){
            if(w[i-1]==1 && w[i]==0 && w[i+1]==1 ){
                ans++;
            }
         }
        

         
        return ans;
      
     

        
    }
};