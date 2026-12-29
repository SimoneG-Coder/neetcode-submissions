class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());

        // left < right here as in this case we are doing right = mid, sp left <= right will lead to an infinite loop
        while(left < right){
            int mid = left + (right - left)/2;

            //right = mid and not mid-1 as we dont want to leave out mid as it might be our answer as we are searching for the lowest rate
            if(kTest(mid, piles, h)) right = mid;
            else left = mid+1;
        }
        //return left as the loop stops at left == right and before left everything is false as we update left as mid + 1 when mid falis the test
        return left;
    }

    bool kTest(int k, vector<int>& piles, int h){
        int hours = 0;

        for(int pile: piles){
            hours += ceil((double)pile/k);
            //cast as double before ceil method otherwise we will get integer division
        }

        return hours <= h;
    }
};
