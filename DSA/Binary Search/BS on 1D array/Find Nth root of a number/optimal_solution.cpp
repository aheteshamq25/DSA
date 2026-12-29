#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;

class Solution {
public:
    int NthRoot(int N, int M) {
        int low = 1;
        int high  = M;
        int ans = -1;
        

        while(low<=high){
            int mid = low+(high-low)/2;
            int product =1;
            bool exceed = false;
            for(int i = 0;i<N; i++){
                product *= mid;
                if(product>M){
                    exceed = true;
                    break;
                }
            }

            if(!exceed && product == M ){
                ans = mid;
                return ans;
            }else if(!exceed && product<M){
                low = mid+1;
            }else{
                high = mid-1;
            }
        }
        return -1;
    }
};


int main(){
    Solution s;
    cout<<s.NthRoot(5,32);
    return 0;
}