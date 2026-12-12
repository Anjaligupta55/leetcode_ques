class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<int>arr;
        for(int num:nums){
            arr.push_back(abs(num));
        }
        sort(arr.begin(),arr.end());
        long long a = arr[arr.size() - 1];
        long long b = arr[arr.size() - 2];
        long long m=100000*a*b;
        return m;

    }
};