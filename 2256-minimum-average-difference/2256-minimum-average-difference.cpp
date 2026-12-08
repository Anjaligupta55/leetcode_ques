class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans=INT_MAX;
        long long sum=0;
        int index=0;
        int n=nums.size();
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        long long firstsum=0;
        for(int i=0;i<nums.size();i++){
            firstsum+=nums[i];
            sum-=nums[i];
            long long firstavg=firstsum/(i+1);
            long long secondavg=(n-i-1==0)?0:sum/(n-i-1);
            long long dif=abs(firstavg-secondavg);
            if(dif<ans){
                ans=dif;
                index=i;
            }
        }
        return index;
    }
};