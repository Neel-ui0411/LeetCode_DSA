class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        int candidet1=nums[0];
        int candidet2=nums[0];
        int c1=0;
        int c2=0;

        for(int value : nums)
        {
            if(value==candidet1)
            {
                c1++;
            }
            else if(value==candidet2)
            {
                c2++;
            }
            else if(c1==0)
            {
                candidet1=value;
                c1=1;
            }
            else if(c2==0)
            {
                candidet2=value;
                c2=1;
            }
            else
            {
                c1--;
                c2--;
            }
        }

       int  v1=0;
       int  v2=0;

        for(int value : nums)
        {
            if(value== candidet1)
            {
                v1++;
            }
            else if(value==candidet2)
            {
                v2++;
            }
        }

        
        int threshold = nums.size() / 3;
        vector<int> answer;

        if(v1>threshold)
        {
            answer.push_back(candidet1);
        }
        if(candidet1!=candidet2&& v2>threshold)
        {
            answer.push_back(candidet2);
        }

        return answer;
    }
};