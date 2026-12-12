
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        if(n<3)return -1;
        long long pro=1;
        long long maxi=INT_MIN,smaxi=1,mini=INT_MAX,smini=1;
        for(int i=0;i<n;i++){
            if(nums[i]>maxi && maxi==INT_MIN)maxi=nums[i];
            else if(nums[i]>=maxi){
                smaxi=maxi;
                maxi=nums[i];
             }
             else if(nums[i]<maxi && nums[i]>smaxi)smaxi=nums[i];
             if(nums[i]<mini && mini==INT_MAX)mini=nums[i];
             else if(nums[i]<=mini){
                smini=mini;
                mini=nums[i];
             }
             else if(nums[i]>mini && nums[i]<smini)smini=nums[i];
        }
        pro=max(smaxi*maxi,smini*mini);
        long long minuspro=maxi*mini;
        pro=max(pro,abs(minuspro));
        return pro*1e5;
    }
};