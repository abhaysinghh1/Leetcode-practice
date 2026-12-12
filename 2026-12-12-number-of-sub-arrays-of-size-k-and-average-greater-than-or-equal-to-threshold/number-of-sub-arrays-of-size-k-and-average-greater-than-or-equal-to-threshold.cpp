class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int n=arr.size();
        int l=0;
        int r=0;
        int sum=0;
        while(r<k){
            sum+=arr[r];
            r++;
        }
        int cnt=0;
        if(sum/k>=threshold) cnt++;

        while(r<n){
            sum-=arr[l];
            l++;
            sum+=arr[r];
            r++;
            if(sum/k >=threshold) cnt++;
        }
        return cnt;
    }
};