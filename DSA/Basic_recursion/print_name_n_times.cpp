#include<iostream>

using namespace std;

void printName(int i , int n ){
    if(i>n) return;
    cout<<"hisham"<<endl;
    printName(i+1 , n);
}

int main(){
    int n;
    cout<<"Number of times You wanna print your name: ";
    cin>>n;

    printName(1, n);
   return 0;
}