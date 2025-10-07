class Solution {
public:

    bool check(vector<int>&nums,int val,int k)
    {
        int n=nums.size();

        int i=0;
        while(i<n)
        {
            if(nums[i]<=val)
            {
                k--;
                i+=2;
                if(k==0) return 1;
            }
            else i++;
        }
        return k<=0;
    }


    int minCapability(vector<int>& nums, int k) {

        int s=1,e=1e9;

        int ans;

        while(s<=e)
        {
            int mid=(s+e)/2;

            bool ok=check(nums,mid,k);

            if(ok)
            {
                ans=mid;
                e=mid-1;
            }
            else s=mid+1;




        }

        return ans;
        
    }
};
