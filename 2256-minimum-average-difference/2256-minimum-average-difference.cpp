class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int> last(n,0);
        long long sum=0;
        for(int i=n-1;i>=0;i--){
            if(i<n-1)
                last[i]=sum/(n-i-1);
            sum+=nums[i];
        }
        int res=-1,mi=INT_MAX;
        sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            long long diff=abs((sum/(i+1))-last[i]);
            if(diff<mi){
                res=i;
                mi=diff;
            }
        }
        return res;
    }
};