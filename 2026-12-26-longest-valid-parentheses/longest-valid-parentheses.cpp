class Solution {
public:
    int longestValidParentheses(string s) {
        int n=s.size();
        stack<int>st;
        vector<int>rem;
        rem.push_back(-1);
        for(int i=0;i<n;i++){
            if(s[i]=='('){
                st.push(i);
            }
            else if(s[i]==')'){
                if(st.empty()){
                    rem.push_back(i);
                }
                else{
                    st.pop();
                }
            }
        }
        rem.push_back(n);
        while(!st.empty()){
            rem.push_back(st.top());
            st.pop();
        }
        int p=rem.size();
        sort(rem.begin(),rem.end());
        int len=0;
        for(int i=1;i<p;i++){
            int temp=rem[i]-rem[i-1]-1;
            len=max(len,temp);
        }
        return len;
        
        
    }
};