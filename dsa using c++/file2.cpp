#include<iostream>
using namespace std;
//sum of two number
int sum(int a, int b) {//parameter 
    int s=a+b;
    return s;
}
//min of two num
int min(int a, int b){
    if(a>b){
        return a;
    }
    else{
        return b;
    }
}

int main(){
cout<<sum(10,5)<<endl;//arguments
cout<<"min="<<min(10,6)<<endl;
return 0;
}
