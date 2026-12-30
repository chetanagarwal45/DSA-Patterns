class Solution {
public:
    int characterReplacement(string s, int k) {
        int low=0;
        int high=0;
        int res=0;
        vector<int>f(26,0);
        for(high=0;high<s.size();high++){
            f[s[high]-'A']++;
            int len=high-low+1;
            int max_count=*max_element(f.begin(), f.end());
            int diff=len-max_count;
            while(diff>k){
                f[s[low]-'A']--;
                low++;
                max_count=*max_element(f.begin(), f.end());
                len=high-low+1;
                diff=len-max_count;
            }
            res=max(res,len);
        }
        return res;
    }
};