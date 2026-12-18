class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> values(nums.begin(),nums.end());

        int lonegest=0;

        for(int value :values)
        {
            if(values.count(value-1))
            {
                continue;
            }
            
            int curent=1;
            int nextvalue=value+1;
            
        while (values.count(nextvalue))
            {
                curent++;
                nextvalue++;
            }
 
            lonegest = max(lonegest, curent);
        }
 
        return lonegest;
        
    }
};