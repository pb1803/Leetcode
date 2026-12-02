class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int z=0;
        int l=0,r=0;
        int maxlen = 0 ;
        while(r<nums.size())
        {
            if(nums[r]!=0 )
            {
                maxlen = max(maxlen,(r-l+1));
                r++;
            }
            else 
            {   z++;
                if(z<=k)
                {
                    maxlen = max(maxlen,(r-l+1));
                    r++;
                    
                }
                else 
                {
                    while(z>k)
                    {
                        if(nums[l]==1) l++;
                        else 
                        {
                            z--;
                            l++;
                        }
                    }
                    r++;
                }
            }

        }
        return maxlen;
    }
};