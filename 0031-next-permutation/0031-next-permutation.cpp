class Solution {
public:
    void nextPermutation(vector<int>& nums) {

        int n=nums.size();

        int pivot=n-2;

        while(pivot>= 0 && nums[pivot]>=nums[pivot+1])
        {
            pivot--;
        }

        if(pivot<0)
        {
            reverse(nums.begin(),nums.end());
            return;
        }

        int sus=n-1;
        while(nums[sus]<=nums[pivot])
        {
            sus--;
        }

        swap(nums[pivot],nums[sus]);

        reverse(nums.begin()+pivot+1,nums.end());
        
    }
};