#include<iostream>

using namespace std;

void printNumber(int cnt , int n){
    if(cnt>n) return;
    cout<<cnt<<endl;
    printNumber(cnt+1 , n);
}
int main(){
    int n;
    cout<<"Enter a number to start counting: ";
    cin>>n;

    printNumber(1 , n);

    return 0;
}