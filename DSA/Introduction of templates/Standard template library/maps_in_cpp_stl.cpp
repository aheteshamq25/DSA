#include<iostream>
#include<string>
#include<map>

using namespace std;

int main(){
    map<string , int> marksMap;
    marksMap["hisham"] = 98 ;
    marksMap["aadil"] = 97 ;
    marksMap["Ammar"] = 100 ;

    marksMap.erase("hisham");

    map<string , int> :: iterator iter;
    for (iter = marksMap.begin(); iter != marksMap.end(); iter++)
    {
        cout<<(*iter).first <<" : "<<(*iter).second<<endl;
    }
   

    map<int , int> mp;
    mp.insert({1, 10});
    mp.insert({2 , 20});
    if(mp.find(2) != mp.end()){
        cout<<"true"<<endl;
    }
    else{
        cout<<"false"<<endl;
    }
      return 0;
}