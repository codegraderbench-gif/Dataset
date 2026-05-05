#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int a[n-1];
	

	for(int i=0;i<n-1;i++){
	a[i]=i+2;
	}
	
	for (int p=2;p<n;p++){
	

    for (int m=2;m*p<=n;m++){

	if (p!=0){
     a[m*p-2]=0;
	}
	else if (p==0) break;
	 
	
	}
}
 int z=0;
for (int i=0;i<n-1;i++){
	
	if(a[i]!=0){


	z++;	

    if(z!=5){	cout<<a[i]<<" ";
}
	else if (z==5)
{ cout<<a[i]<<endl;
z=z-5;
}
	}
}

}


	



