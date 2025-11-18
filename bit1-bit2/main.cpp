#include <vector>
#include <iostream>
using namespace std;

class Solution {
public:
    bool isOneBitCharacter(vector<int>& bits) 
    {
        int n = static_cast<int>(bits.size());
        int i = 0;

        while (i < n - 1) 
        {
            if (bits[i] == 1) 
                i += 2;
            
            else 
                i += 1;            
        }
        return (i == n - 1);
    }
};



int main()
{
    vector<int> bits;
    bits.push_back(1);
    bits.push_back(1);
    bits.push_back(1);
    bits.push_back(0);
    Solution solution;

    cout << solution.isOneBitCharacter(bits);
    return 0;
}