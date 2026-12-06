class Solution {
public:
    vector<int> twoSum(vector<int>& a, int target) {
        int n = a.size();
        int i1 = 0, i2 = n-1;
        while(i1 < i2) {
            if(a[i1] + a[i2] == target) {
                return {i1+1, i2+1};
            } else if(a[i1] + a[i2] < target) {
                i1++;
            } else {
                i2--;
            }
        }
        return {-1,-1};
    }
};
