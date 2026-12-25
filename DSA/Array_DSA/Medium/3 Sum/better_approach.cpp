#include <iostream>
#include <vector>
#include <set>

using namespace std;

class Solution
{
public:
    vector<vector<int>> threeSum(vector<int> &nums)
    {

        set<vector<int>> st;
        for(int i=0;i<nums.size(); i++){
            set<int> hashSet;
            for(int j=i+1; j<nums.size(); j++){
                
                int third = -(nums[i]+nums[j]);
                if(hashSet.find(third)!= hashSet.end()){
                    vector<int> temp = {nums[i], nums[j], third};
                    sort(temp.begin(), temp.end());
                    st.insert(temp);
                }
                
                hashSet.insert(nums[j]);
            }
            
        }
        vector<vector<int>> answer(st.begin(), st.end());
        return answer;
    }
};

int main()
{
    Solution s;
    vector<int> nums = {-1, 0, 1, 2, -1, -4};
    vector<vector<int>> answer = s.threeSum(nums);

    for (const auto &triplet : answer)
    {
        for (int value : triplet)
        {
            cout << value << " ";
        }
        cout << endl;
    }

    return 0;
}