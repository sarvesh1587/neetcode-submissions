class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int max_prof=0;
        int mini=arr[0];
        for(int i=1;i<arr.size();i++){
            int curr_prof=arr[i]-mini;
            max_prof=max(curr_prof,max_prof);
            mini=min(mini,arr[i]);
        }
        return max_prof;
        
    }
};
