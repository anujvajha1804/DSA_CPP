class Solution {
public:
    int hammingWeight(int n) 
    {
        int ans = 0;
        while(n!=0)
        {
            int dig = n%2;
            ans+=(dig&1);
            n = n/2;
        }
        return ans;
    }
};
// TC:- O(logn)
// SC:- O(1)

class Solution {
public:
    int hammingWeight(int n) {
        int ans = 0;

        while (n != 0) {
            n = n & (n - 1);
            ans++;
        }

        return ans;
    }
};
// TC:- O(no. of set bits)
// SC:- O(1)