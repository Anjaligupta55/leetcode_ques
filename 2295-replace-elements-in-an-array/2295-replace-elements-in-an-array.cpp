class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
           auto p=operations[i];
           if(mpp.find(p[0])!=mpp.end()){
                nums[mpp[p[0]]]=p[1];
                mpp[p[1]]=mpp[p[0]];
                mpp.erase(p[0]);
           }
        }
        return nums;
    }
};