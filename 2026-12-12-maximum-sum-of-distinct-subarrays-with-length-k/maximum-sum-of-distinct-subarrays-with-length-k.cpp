class Solution {
public:
    long long maximumSubarraySum(vector<int>& arr, int k) {
        int n = arr.size();
        int l = 0;
        int r = 0;
        long long sum = 0;
        unordered_map<int, int> mp;
        while (r < k) {
            sum += arr[r];
            mp[arr[r]]++;
            r++;
        }
        long long ans = 0;
        if (mp.size() == k) {
            ans = sum;
        }

        while (r < n) {
           
            // Remove outgoing element
            sum -= arr[l];
            mp[arr[l]]--;

            if (mp[arr[l]] == 0) {
                mp.erase(arr[l]);
            }

            l++;

            // Add incoming element
            sum += arr[r];
            mp[arr[r]]++;
            r++;

            // Process current window
            if (mp.size() == k) {
                ans = max(sum, ans);
            }

        }
        return ans;
    }
};