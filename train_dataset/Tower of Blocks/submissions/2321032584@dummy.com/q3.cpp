#include<iosstream>
using namespace std;

 int simplerecurse(int n){
    if (n==0){
        return 0;
    }
 }   if(n==1){
    return 1;
 }
if(n%2==0 && n%3!=0 ){
    return 1;
}
if(n%3==0 && n%2!=0){
    return 1;
}
if(n>=5){
    return simplerecurse(n-2)
}

}

int recure()