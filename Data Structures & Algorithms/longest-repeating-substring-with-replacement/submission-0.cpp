class Solution {
public:
    int characterReplacement(string s, int k) {
        map<int,int>mpp;
        int n=s.size();
        int max_freq=0;
        int maxi=0;
        int left=0;
        for(int right=0;right<n;right++){
            mpp[s[right]]++;
            max_freq=max(max_freq,mpp[s[right]]);
            // int len=right-left+1;
            while((right-left+1)-max_freq>k){
              mpp[s[left]]--;
              left++;
            }
            maxi=max(maxi,right-left+1);
        }
        return maxi;
    }
};
