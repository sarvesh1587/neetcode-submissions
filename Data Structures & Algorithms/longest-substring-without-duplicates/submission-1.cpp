class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        map<int,int>mpp;
        int left=0;
        int maxi=0;
        for(int right=0;right<n;right++){
            while(mpp.find(s[right])!=mpp.end()){
                mpp[s[left]]--;
                if(mpp[s[left]]==0){
                    mpp.erase(s[left]);
                }
                left++;
            }
            mpp[s[right]]++;
            maxi=max(maxi,right-left+1);
        }
        return maxi;
    }
};
