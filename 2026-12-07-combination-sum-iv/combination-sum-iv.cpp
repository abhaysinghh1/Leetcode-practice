class Solution {
public:
    typedef uint64_t ll;

    int combinationSum4(vector<int>& coins, int amount) {
        int n = coins.size();

        vector<ll> t(amount+1, 0);

        t[0] = 1;

        for(int i = 1; i <= amount; i++){
            for(int j = 0; j < n; j++){

                if(coins[j] <= i){
                    t[i] += t[i-coins[j]];
                }
            }
        }

        return int(t[amount]);
    }
};