
#include<bits/stdc++.h>
using namespace std;

int main(){
vector<int> nums = {3,6,5,1,8};
int n = nums.size();
        long long sum = 0;
        vector<int> c1(n), c2(n);
        int c1p =0, c2p = 0;
        sort(nums.begin(), nums.end());
      for(int i = n-1; i >= 0; i--){
            if(nums[i]%3 == 0){
                sum += nums[i];
            }
            else if(nums[i]%3 == 1){
                c1[c1p]=nums[i];
                c1p++;
            }
            else{
                c2[c2p]=nums[i];
                c2p++;
            }
      
        }

        if(c1p>=c2p) {
            for(int i =0; i < c2p; i++) sum = sum + c1[i] + c2[i];
        }else for(int i =0; i < c1p; i++) sum = sum + c1[i] + c2[i];

        
        cout << sum;

    }