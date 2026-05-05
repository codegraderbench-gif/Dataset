#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int a[n];
int b=0;
int c=0;
for (int i=0;i<n;i++){
cin>>a[i];
}

        for(int j=0;j<n-1;j++){
        for (int k=j+1;k<n;k++){
        if (a[j]=a[j+k]){b++;
        cout<<a[j]<<" "<<b;

}
}

}


return 0;
}

