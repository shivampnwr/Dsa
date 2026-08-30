#include<bits/stdc++.h>
using namespace std;
int countdigits(long long n){ //use long long for large inputs
    int count = 0;
    if (n == 0){
        return 1;
    }
    n = abs(n);
    while(n > 0){
        int lastdigit = n % 10;
        count += 1;
        n = n / 10;
    }
    return count ;
}
int main(){
    long long num; 
    cin>>num;
    cout<<"The number of digits \nin the number is:"<<countdigits(num)<<endl;

    //shortcut to count the digits is :
    int cnt = (int)(log10(num)+1);
    cout<<"shortcut using \nlog10 + 1 method :"<<cnt;

    return 0;
    

    

    
}