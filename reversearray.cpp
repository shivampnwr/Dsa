
#include<bits/stdc++.h>
using namespace std;
class Solution{
public:
    void reversearr(vector<int>& arr){
        int left =0;
        int right = arr.size()-1;

        while(left<right){
            swap(arr[left],arr[right]);
            left++;
            right--;
        
        }
        
        
    }
};
int main(){
    vector<int> arr={1,2,3,4,5};
    Solution s;
    s.reversearr(arr);
    for(int i = 0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
}