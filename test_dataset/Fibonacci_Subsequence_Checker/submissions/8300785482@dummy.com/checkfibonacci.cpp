#include<simplecpp>

  bool Finder(int n){
    if(n==0 || n==1) return 1;
    else {
        int a0=0,a1=1,an=1;
        for(int i=0;i<=19;i++){
            an=a1+a0;
            a0=a1;
            a1=an;
            if(n==an){
                 return 1;
                 break;
            }
        }
        return 0;
    }
        
  }
  int main(){
    int num,seq;
    int Seq[19];
    cin>>num;
    bool con1,conf=true;
    for(int i=0;i<num;i++){
        cin>>seq;
        Seq[i]=seq;
        con1=Finder(seq);
        if(!con1) break;
    }
    for(int i=1;i<num;i++){
        if(Seq[i]<Seq[i-1]||(Seq[i]==Seq[i-1]&&Seq[i]==Seq[i+1])){
            conf=false;
            break;
        }
    }
    if(!con1|| !conf) cout<<"false";
    else cout<<"true";
  }