class Solution {
public:
    double solve(vector<int>& dist,int k){
        double ans=0;
        int n=dist.size();
        for(int i=0;i<n-1;i++){
            ans+=(dist[i]+k-1)/k;
        }
        double shift = (double)dist[n-1] / k;
        return ans+shift;
    }
    int minSpeedOnTime(vector<int>& dist, double hour) {
        int l=1;
        int r=1e7;
        int ans=-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            double time=solve(dist,mid);
            if(time<=hour){
                ans=mid;
                r=mid-1;


            }
            else{
                l=mid+1;
            }
        }
        return ans;

        
    }
};