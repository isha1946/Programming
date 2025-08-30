#include<iostream>
using namespace std;
int sum(int a,int b){
    a=a+10;//15
    b=b+10;//14
    return a+b;//29
}
int main() {
    int x = 5; int y=4;
   cout<< sum(x,y) <<endl;
   cout<<x<<endl;
   cout<<y<<endl;
    return 0;
}
