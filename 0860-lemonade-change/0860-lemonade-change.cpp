class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int count_five=0;
        int count_ten=0;
        for(int i=0;i<bills.size();i++)
        {
            if(bills[i]==5)
            {
                count_five++;
            }
            else if(bills[i]==10)
            {
                count_ten++;
                count_five--;
            }
            else if(bills[i]==20)
            {
                if(count_ten==0)
                {
                    count_five-=3;
                }
                else
                {
                    count_five--;
                    count_ten--;
                }
            }

            if(count_five<0 || count_ten<0)
            {
                return false;
            }
        }
        return true;
    }
};