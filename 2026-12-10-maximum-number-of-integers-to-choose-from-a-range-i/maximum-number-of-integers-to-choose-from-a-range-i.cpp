class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_set<int>st(banned.begin(),banned.end());
        int i=1;
        int sum=0;
        int cnt=0;
        while(sum+i<=maxSum && i<=n){
            if(st.find(i)==st.end()){
                sum+=i;
                st.insert(i);
                cnt++;
            }
            i++;
        }
        return cnt;
        
    }
};