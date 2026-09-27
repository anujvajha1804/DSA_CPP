class Solution {
public:
    int reverseBits(int n) 
    {
        int ans = 0;

        for(int i=0; i<32; i++)
        {
            int dig = n&1;
            ans = ans << 1 | dig;
            n = n >> 1;
        }
        return ans;
    }
};
// TC :- O(1)
// SC :- O(1)