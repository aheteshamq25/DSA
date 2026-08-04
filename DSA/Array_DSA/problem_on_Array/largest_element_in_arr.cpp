#include<iostream>
#include<vector>

using namespace std;


int largestElement(vector<int> &arr, int n ){

    int largest = arr[0];
    for(int i = 0 ; i<n; i++){
        if (arr[i]> largest)
        {
            largest = arr[i];
        }
    }

    cout<<largest<<endl;
    return largest;
}


int main(){
    vector<int> temp;
    temp = {23 , 3, 50, 7, 22};
    largestElement(temp , 5);
    
    return 0;
}