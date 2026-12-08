class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>suffix(n,0);
        long long temp=0;
        suffix[0]=0;
        for(int i=n-1;i>0;i--){
            temp+=nums[i];
            suffix[i-1]=temp;
        }
        temp+=nums[0];
        long long sum=temp;
        long long mini=INT_MAX,ans,diff=0;
        for(int i=0;i<n-1;i++){
            diff=abs(round((sum-suffix[i])/(i+1))-round(suffix[i]/(n-i-1)));
            if(diff<mini){
                mini=diff;
                ans=i;
            }
        }
        diff=abs(round(sum/n));
        if(diff<mini){
                mini=diff;
                ans=n-1;
            }
        
             return ans;
    }
};