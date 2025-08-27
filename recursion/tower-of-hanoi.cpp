#include<iostream>
using namespace std;

void toh(int n, const char* a, const char* b, const char* c){
    if(n==1){
        cout << "Moved 1 from "<< a <<" to "<< c<<"\n";
        return;
    }
    toh(n-1, a, c, b);
    cout << "Moved 1 from "<<a <<" to "<<c <<endl;
    toh(n-1, b, a, c);
}

int main(){
   toh(4, "a", "b","c");
   return 0;
}