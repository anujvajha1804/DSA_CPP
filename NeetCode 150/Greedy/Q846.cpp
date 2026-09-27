class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) 
    {
        int n = hand.size();
        if(n % groupSize != 0) return false;

        map<int, int> m;
        for(int i : hand) m[i]++; // O(nlogn)

        while(!m.empty()) // O(nlogn)
        {
            int tar = m.begin()->first;

            m[tar]--;
            if(m[tar] == 0) m.erase(tar);

            for(int i = 0; i < groupSize - 1; i++)
            {
                if(m.find(tar + 1) == m.end()) return false;
                else 
                {
                    m[tar + 1]--;
                    if(m[tar + 1] == 0) m.erase(tar + 1);
                    tar = tar + 1;
                }
            }
        }

        return true;
    }
};
// TC:- O(nlogn)
// SC:- O(n)