#include<iostream>
#include<vector>

using namespace std;

class Solution {
public: 
    void transpose(vector<vector<int>> & matrix){
        vector<vector<int>> transpose_matrix;
        for(int i=0;i<matrix.size(); i++){
            for(int j=0; j<i+1; j++){
                swap(matrix[i][j], matrix[j][i]);
            }
        }
    }

    vector<vector<int>> rotate(vector<vector<int>>& matrix) {
        transpose(matrix);
        for(int i=0;i<matrix.size(); i++){
            reverse(matrix[i].begin(), matrix[i].end());
        }
        return matrix;
    }
};

int main(){
    vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    Solution s;
    vector<vector<int>> rotated_matrix = s.rotate(matrix);
    for(int i=0;i<matrix.size(); i++){
            for(int j=0; j<matrix.size(); j++){
                cout<<rotated_matrix[i][j]<<" ";
            }
        }
    
    return 0;
}