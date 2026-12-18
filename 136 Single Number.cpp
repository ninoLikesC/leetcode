class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int singleNum = 0;

        for(int i : nums) {
            singleNum = singleNum ^ i;
        }

        return singleNum;
    }
};