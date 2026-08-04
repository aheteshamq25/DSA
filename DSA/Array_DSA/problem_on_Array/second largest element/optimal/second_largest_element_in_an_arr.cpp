#include<iostream>
#include<vector>

using namespace std;


int secondLargest(vector<int> &arr , int n){
    int largest = arr[0];
    int slargest = -1;
    for(int i = 0; i< n; i++){
        if (arr[i]> largest){
            slargest = largest;
            largest = arr[i];
        }else if(arr[i]< largest && arr[i]>slargest){
            slargest = arr[i];
        }
    }
    cout<<slargest <<endl;
    return slargest;
    
}


int secondSmallest(vector<int> &arr , int n){
    
    int smallest = arr[0];
    int sSmallest = 2147483647;
    for (int i = 0; i < n; i++)
    {
        if (arr[i]< smallest){
            sSmallest = smallest;
            smallest = arr[i];
        }else if(arr[i]> smallest && arr[i]<sSmallest){
            sSmallest = arr[i];
        }
    }
    cout<<sSmallest<<endl;

}

int main(){
    vector<int> temp;
    temp = {12, 9 , 7 , 8 , 2, 1, 5};
    secondLargest(temp, temp.size());
    secondSmallest(temp , temp.size());
    
    return 0;
}