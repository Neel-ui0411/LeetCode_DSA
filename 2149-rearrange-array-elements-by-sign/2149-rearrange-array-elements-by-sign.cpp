class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
         int n=nums.size();
        vector<int> result(n);

        int positive=0;
        int negative=1;


        for(int value : nums)
        {
            if(value>0)
            {
                result[positive]=value;
                positive += 2;
            }

            else
            {
                result[negative]=value;
                negative +=2;
            }
        }

        return result;
    }
};