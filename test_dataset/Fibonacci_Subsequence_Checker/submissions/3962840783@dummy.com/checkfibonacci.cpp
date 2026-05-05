#include<simplecpp>
int main(){
int M,a0,a1,next,i,j;
cin>>M;
a0=0;
a1=1;
int p,q;
q=0;
for(i=0;i<M;i++){
    cin>>p;
    if(p>q||(p==1&&q==1)||(p==0&&q==0)){
        q=p;
    }
    else break;
    for(j=0;a1<q;j++){
        next=a0+a1;
        a0=a1;
        a1=next;
    if(a1!=q){
        break;
        cout<<"false";
    }
        else continue;
    }
}
   if(a1==q&&i==M){
    cout<<"true";
  }
}