class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size(),res=INT_MAX;
        int high=0,low=0,sum=0;
        while(high<n){
            sum+=nums[high];
            while(sum>=target){
                int len=high-low+1;
                res=min(len,res);
             sum=sum-nums[low];
             low++; 
            }
            high++;
        }
         if(res==INT_MAX){
    return 0;
}
return res;
    }
};