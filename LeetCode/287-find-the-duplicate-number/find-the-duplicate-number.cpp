class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int x;
        for(int i=1;i<=n;i++){
            if(nums[i]==nums[i-1]){
                x=nums[i];
                break;
            }
        }
        return x;
    }
};