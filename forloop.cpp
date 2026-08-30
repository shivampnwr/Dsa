#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int forLoop(int low, int high) {
        // Your code goes here'
        int num =0;
        for(int i=low;i<=high;i++){
            num = num+i;
        }
        return num;
        
    }
};
int main(){
    int low,high;
    cin>>low>>high;
    Solution s;
    cout<<s.forLoop(low,high);
}