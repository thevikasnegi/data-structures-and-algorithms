#include <bits/stdc++.h>
using namespace std;

int fun1(int n){
    return n * (n+1)/2;
    //c1 
}

int fun2(int n){
    int sum = 0;
    for(int i=1; i<=n; i++){
       sum += i;
    }
    return sum;
    // c2n + c3
}

int fun3(int n){
    int sum = 0;
    for(int i = 1; i<=n; i++){
        for(int j=1; j<=i; j++){
          ++sum;
        }
    }
    return sum;
    // c3n^2 + c4n + c5
}
int main(){
    cout<< fun1(10)<< fun2(10)<<fun3(10);
    return 0;
}