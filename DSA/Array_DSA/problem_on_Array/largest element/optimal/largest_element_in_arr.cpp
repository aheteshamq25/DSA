#include<iostream>
#include<vector>

using namespace std;

/*
Time Complexity: O(N),
 where N is the size of the array, 
 as we are sorting the array.

Space Complexity: O(1), as we are using a constant
*/

int largestElement(vector<int> &arr, int n ){
    n = arr.size();
    int largest = arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }
    cout<<largest;
    return 0;

}


int main(){
    vector<int> temp;
    temp = {23 , 3, 50, 7, 22};
    largestElement(temp , 5);
    
    return 0;
}