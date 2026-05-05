#include<iostream>
using namespace std;
int marked(int a){
int count=0;
for(int p=2;p<=a;p++){
for(int i=2;i*p<=a;i++){
if(a==i*p) count=count+1;
}
}
if(count==0) return 1;
else return 0;
}
int leave(int l){
int left=0;
for(int i=5;i<=500;i=i+5){
if (l==i) left=left+1;
}
if (left==0) return 1;
else return 0;
}
int main(){
int n;
int l=0;
cin >> n;
int a[n-1];
for(int i=2;i<=n;i++){
a[i-2]=i;
}
for(int i=0;i<n-1;i++){
while(marked(a[i])){
l=l+1;
if (leave(l)) cout << a[i]<<" ";
if (!leave(l)) cout << a[i];
if (!leave(l)) cout << endl;
break;
}

}
}

