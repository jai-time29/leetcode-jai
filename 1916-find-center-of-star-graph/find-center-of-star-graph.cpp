class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size()+1;
        vector<int>freq(n+1,0);
        for(int i=0;i<n-1;i++){
            freq[edges[i][0]]++;
            freq[edges[i][1]]++;

        }
        int ans=-1;
        for(int i=1;i<n+1;i++)if(freq[i]==n-1)ans=i;
        return ans;
    }
};