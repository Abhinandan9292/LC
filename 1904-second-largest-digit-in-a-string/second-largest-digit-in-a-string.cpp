class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        for(auto x:s){
            if(x-'0'>=0 && x-'0'<=9){
                st.insert(x-'0');
            }

        }
        int count=st.size();
        vector<int> an;
        for(auto x:st){
          an.push_back(x);
        }
        if(count==1 ||count==0){
            return -1;
        }
         return an[count-2];
        
    }
};