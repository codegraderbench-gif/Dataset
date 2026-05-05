#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n];
for{
(int i=0;i<n;i++)
cin>>arr[i];
}
int a[19];
for{ (i=0;i<20;i++)
a[i]=0;
}
for( int j=0; j<n;j++){
if (arr[j]==1) a[1]++;
else if (arr[j]==2) a[2]++;
else if (arr[j]==3) a[3]++;
else if(arr[j]==4) a[4]++;
else if(arr[j]==5) a[5]++;
else if (arr[j]==6) a[6]++;
else if(arr[j]==7) a[7]++;
else if(arr[j]==8) a[8]++;
else if(arr[j]==9) a[9]++;
else if(arr[j]==10) a[10]++;
else if(arr[j]==11) a[11]++;
else if(arr[j]==12) a[12]++;
else if(arr[j]==13) a[13]++;
else if(arr[j]==14) a[14]++;
else if(arr[j]==15) a[15]++;
else if(arr[j]==16) a[16]++;
else if(arr[j]==17) a[17]++;
else if(arr[j]==18) a[18]++;
else if(arr[j]==19) a[19]++;

}

for(int k=0; k<n; k++)
{cout<<k+1<<a[k]<<endl;
}
}

