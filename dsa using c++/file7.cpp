#include<iostream>
using namespace std;
int sumofDigits(int num){
    int digsum=0;
    while(num>0) {
        int lastDig = num % 10;
        num /= 10;
        digsum +=lastDig;


        
         

    }
    return digsum;

}
int main(){
    cout<<"sum ="<<sumofDigits(2536)<<endl;
    return 0;
}