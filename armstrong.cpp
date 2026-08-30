#include<bits/stdc++.h>
// #include <cmath>
using namespace std;
bool isArmstrong(int n) {
        int original = n;
        int sum = 0;
        int num = n;
        int dcount = 0;
        while(n> 0){
            
            dcount++;
            n = n /10;
        }
        num = original;
        while(num>0){
            int ld = num % 10;
            sum +=pow(ld ,dcount );
            num= num / 10 ;
        }
        if (sum == original){
            return true ;
        }
        else return false;
    }
    int main(){
        int x ;
        cin>>x;
        cout<<boolalpha<<isArmstrong(x);
    }