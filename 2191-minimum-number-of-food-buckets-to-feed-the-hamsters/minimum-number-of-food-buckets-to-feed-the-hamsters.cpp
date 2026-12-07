class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();

        int count = 0;

        for(int i=0; i<n; i++){
            if(hamsters[i]=='H'){
                if(i>0 && hamsters[i-1]=='@'){
                    continue;
                }else if(i<n-1 && hamsters[i+1]=='.'){
                    hamsters[i+1] = '@';
                    count++;
                }else if(i>0 && hamsters[i-1]=='.'){
                    hamsters[i-1] = '@';
                    count++;
                }else{
                    return -1;
                }
            }
        }

        return count;
    }
};