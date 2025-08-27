#include<stdc++.h>
using namespace std;
class Solution{
    int maxLen(intA[],int n){
        unordered_map<int,int> presum;
        int sum=0;
        int maxlen=0;
        for(int i=0;i<n;i++){
            sum+=A[i];
            if(sum==0) maxlen=i+1;
            else{
                if(presum.find(sum)!=presum.end()){
                    maxlen=max(maxlen,i-presum[sum]);
                }
                else{
                    presum[sum]=i;
                }
            }
        }
        return maxlen;
    }
}