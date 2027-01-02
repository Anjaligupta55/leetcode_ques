class Solution {
public:
    int thirdMax(vector<int>& nums) {
        set<int>st;
        for(int i=0;i<nums.size();i++){
            st.insert(nums[i]);
        }
        auto it=st.rbegin();
        if(st.size()>=3){
            
            advance(it,2);
            return *it;
        }
        return *st.rbegin();

    }
};