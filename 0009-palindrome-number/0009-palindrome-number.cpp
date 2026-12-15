class Solution {
public:
    bool isPalindrome(int n) {

        
    int og=n;
    long long rev=0;
    while (n>0)
        {
            int lastdigit=n%10;
            rev=rev*10+lastdigit;
            n=n/10;
           
        }
    return og==rev;

        
    }
};