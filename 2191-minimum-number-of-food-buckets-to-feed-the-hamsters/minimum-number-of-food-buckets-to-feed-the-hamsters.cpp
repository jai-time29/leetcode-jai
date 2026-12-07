class Solution {
public:
    int minimumBuckets(string hamsters) {
        int cnt=0;
        int ans=0;
        int n = hamsters.size();
        if(n<2 && hamsters!=".")return -1;
        if(hamsters[0]=='H'&& hamsters[1]=='.'){
            hamsters[1]='B';
            ans++;
        }
        if(hamsters[0]=='H'&& hamsters[1]=='H')return -1;
        for(int i=1;i<n-1;i++){
            if(hamsters[i]=='H'){
                
                if(hamsters[i-1]=='H'&& hamsters[i+1]=='H')return -1;
                
                else if(hamsters[i-1]=='B')continue;
                else if( hamsters[i+1]=='H'){
                    // hamsters[i-1]="B";
                    ans++;
                }
                else if(hamsters[i+1]=='.'){
                    ans++;
                    hamsters[i+1]='B';
                }
            }
        }
  
       if(hamsters[n-1]=='H'){
        if(hamsters[n-2]=='.'){
            ans++;
            hamsters[n-2]=='B';
        }
        else if(hamsters[n-2]=='H')return -1;
       }

       return ans;
    }
};