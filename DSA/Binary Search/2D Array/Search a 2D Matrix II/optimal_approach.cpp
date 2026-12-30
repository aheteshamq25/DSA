#include<iostream>
#include<vector>
 
using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row = 0;
        int column = matrix[0].size()-1;
        while(row<matrix.size() && column >=0){
            if(target == matrix[row][column]){
                return true;
            }else if( target < matrix[row][column]){
                column--;
            }else{
                row++;
            }
        }
        return false;
    }
};

int main(){
/*
1,  4,  7,  11, 15
2,  5,  8,  12, 19
3,  6,  9,  16, 22
10, 13, 14, 17, 24
18, 21, 23, 26, 30
*/
    vector<vector<int>> matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
    int target = 20;
    Solution s;
    cout<<s.searchMatrix(matrix , target);
    return 0;
}