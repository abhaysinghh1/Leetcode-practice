class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int n=stones.size();
        int tsum=accumulate(stones.begin(),stones.end(),0);
        int nt=tsum/2;
        vector<vector<bool>>t(n+1,vector<bool>(nt+1,false));
        t[0][0]=true;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=nt;j++){
                if(stones[i-1]<=j){
                    t[i][j]=t[i-1][j]|| t[i-1][j-stones[i-1]];
                }
                else{
                    t[i][j]=t[i-1][j];
                }
            }
        }
        int maxi=0;
        for(int i=nt;i>=0;i--){
            if(t[n][i]==true){
                maxi=i;
                break;
            }
        }
        return abs(tsum-2*maxi);

        
    }
};