class Solution {
public:
    int maxVowels(string s, int k) {
        int n=s.size();
        int l=0;
        int r=0;
        int cnt=0;
        while(r<k){
            if(s[r]=='a'|| s[r]=='e'|| s[r]=='i' || s[r]=='o' || s[r]=='u'){
                cnt++;
            }
            r++;
        }
        int ans=cnt;
        while(r<n){
            if(s[l]=='a'|| s[l]=='e'|| s[l]=='i' || s[l]=='o' || s[l]=='u'){
                cnt--;
            }
            l++;
            if(s[r]=='a'|| s[r]=='e'|| s[r]=='i' || s[r]=='o' || s[r]=='u'){
                cnt++;
            }
            r++;
            ans=max(ans,cnt);

        }
  return ans;
        
    }
};