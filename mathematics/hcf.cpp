#include<iostream>
#include<cmath>
using namespace std;

int hcf_naive(int a, int b){
    if(b%a==0)return a;
    if(a%b==0)return b;
    int _min = min(a,b);
    while(_min>0){
        if(a%_min==0 && b%_min ==0) return _min;
        _min--;
    }
    return 0;
}

int hcf_euclidian_algo(int a, int b){
    while(a !=b){
        if(a >b)
            a -= b;
        else 
           b -= a;
    }
    return a;
}

int hcf_euclidian_algo_rec(int a, int b){
    if(b ==0) return a;
    return hcf_euclidian_algo_rec(b, a%b);
}

int main(){
    cout<< hcf_naive(36, 12) << "\n";
    cout<< hcf_euclidian_algo(36, 12) << "\n";
    cout<< hcf_euclidian_algo_rec(36, 12) << "\n";
    return 0;
}