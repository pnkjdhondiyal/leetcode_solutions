class Solution {
    int n;
    vector<int>memo;
    vector<bool>isPrime;
    int solve(int i,vector<int>&nums){
        if(memo[i] !=-1) return memo[i];
        int best=1;
        for(int j=i+1;j<n;j++)
        {
            long long diff=llabs((long long)nums[i]-nums[j]);
            if(diff >= 2 && isPrime[diff])
            {
                best=max(best,1+solve(j,nums));
            }
        }
        return memo[i]=best;
    }
public:
    int longestGoodSubsequence(vector<int>& nums) {
        n=nums.size();
        if(n==0) return 0;
        int mn=*min_element(nums.begin(),nums.end());
        int mx=*max_element(nums.begin(),nums.end());
        long long r=(long long) mx-mn;
        isPrime.assign(r+1,true);
        isPrime[0]=false;
        for(long long i=2;i*i<=r;i++)
        {
            if(isPrime[i])
            {
                for(long long j=i*i;j<=r;j+=i) isPrime[j]=false;
            }
        }
        memo.assign(n,-1);
        int ans=1;
        for(int i=0;i<n;i++) ans=max(ans,solve(i,nums));
        return ans;
    }
};