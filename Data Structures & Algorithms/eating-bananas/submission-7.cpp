#include<algorithm>

class Solution {
public:
    bool works(vector<int>& piles, int h, int k) {
        for (int pile : piles) h -= (pile % k == 0) ? pile/k : pile/k + 1;
        return h >= 0;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int max_pile = 1;
        for (int pile : piles) max_pile = std::max(max_pile, pile);
        if (h == piles.size()) return max_pile;
        if (piles.size() == 1) return (piles[0] % h == 0) ? piles[0]/h : piles[0]/h + 1;

        int l = 1, r = max_pile;
        while (l <= r) {
            int mid = (l+r)/2;
            bool cur_works = works(piles, h, mid), prev_works = works(piles, h, mid-1);
            if (cur_works and !prev_works) return mid;
            else if (cur_works and prev_works) r = mid - 1;
            else l = mid + 1;
        } return max_pile;
    }
};
