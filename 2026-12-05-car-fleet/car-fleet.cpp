class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n=speed.size();

        vector<pair<double,double>>vec;
        for(int i=0;i<n;i++){
            vec.push_back({position[i],speed[i]});

        }
        sort(vec.begin(),vec.end());
        vector<double>time;
        for(auto it:vec){
            double tm=(target-it.first)/it.second;
            time.push_back(tm);
        }
        stack<double>st;
        for(int i=n-1;i>=0;i--){
            if(st.empty() || st.top()<time[i]){
                st.push(time[i]);
            }
        }
        return st.size();
        
    }
};