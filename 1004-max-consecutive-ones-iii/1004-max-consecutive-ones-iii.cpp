class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l=0,r=0,z=0;
        int len=0;
        while(r<nums.size())
        {
            if(nums[r]==1 )
            {
                
                if (z<=k)
                {len = max(len,(r-l+1));
                r++;}
                else
                {
                    if(nums[l]==1) l++;
                    else 
                    {
                        z--;
                        l++;
                    }
                }

            }
            else
            {
              if(z<k)
              {
                z++;
                len = max(len,(r-l+1));
                r++;
              }
              else
              {
               if(nums[l]==0)
                {
                    l++;
                    r++;
                }
                else
                {
                    l++;
                }
              }
            }
        }
        return len;
    }
};