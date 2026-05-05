#include<simplecpp>
int main() {
   int m,d;
   cin>>m;
    int N[500]={};
    int a=0,b=1,c=1;
    for(int i=0;i<500;i++) {
        int tmp=b;b=a+b;c=c+tmp;a=tmp;
         N[i]=c;
    }
     for( int j=0;j<m;j++) {
        cin>>d;
        for(int k=0;k<m;k++) {
            if(d==N[k]) {
              continue;
            } else {cout<<"false";
         break;} 
        }
      cout<<"true";
      }
   
   
   } 