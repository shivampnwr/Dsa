#include<bits/stdc++.h>
using namespace std;

int whileLoop(int d) {
    int sum =0 ;
    int count = 1;
    int num=1;
        
    while(count<=50){

        if(num%10 == d){
            sum +=num;
            count++;
            
            }
    num++;
            }
    return sum;
    }



        

int main(){
    cout<<whileLoop(2);

   
}