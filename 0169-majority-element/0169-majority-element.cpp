class Solution {
public:
    int majorityElement(vector<int>& nums) {

        int c=0;
        int b=0;

        for(int value : nums)
        {
            if(b==0)
            {
                c=value;
            }

            if(value==c)
            {
                b++;
            }
            else
            {
                b--;
            }
        }
        return c;
        
    }
};