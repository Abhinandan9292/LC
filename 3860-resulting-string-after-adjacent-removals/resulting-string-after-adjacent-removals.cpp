class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(int i=0;i<s.length();i++){
            if(!st.empty() && (abs(st.top()-s[i])==1 || (s[i]=='a'&& st.top()=='z' ) ||(s[i]=='z' && st.top()=='a'))){
                st.pop();
            }
            else{
            st.push(s[i]);
            }

        }
        string ans;
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};