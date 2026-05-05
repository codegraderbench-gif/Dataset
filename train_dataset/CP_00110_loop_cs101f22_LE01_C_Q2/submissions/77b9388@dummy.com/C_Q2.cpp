#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int i=1;
int j,k,l;
while(i<n){

j=n%i;
if(j==0){
k=n/i;
l=k%i;
if(l==0){i++;
	continue;
}else{
	cout<<i<<endl;
}


}

else{
i++;
	continue;
}
i++;

}




}