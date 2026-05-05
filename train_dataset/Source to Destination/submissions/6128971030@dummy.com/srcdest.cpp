#include<iostream>
using namespace std;

struct Memo {
static const int NMAX = 100;
bool filled[NMAX] = {};
int memo[NMAX];
bool has(unsigned i) { return filled[i]; }
int get(unsigned i) { return memo[i]; }
void add(unsigned i, int val) {
memo[i] = val;
filled[i] = true;
}
};

int func(int jumps[],int index, int ini,int fin){

if(ini==fin) return 1;
if(ini>fin) return 0;
int tot=0;
for(int i=1; i<=jumps[index];i++){
tot+= func(jumps,index+i,ini+i,fin);
}
//tot=sec;
return tot;
}

int main(){
int n;cin>>n;
int jumps[n];
for(int i=0;i<n;i++){
cin>>jumps[i];
}
int deb= func(jumps,0,0,n-1);
cout << deb<<endl;
}