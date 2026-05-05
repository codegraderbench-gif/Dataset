#include<iostream>
#define MAX 20
using namespace std;
int string_compare(char* f,char* s,int& comp)
{int i=0;comp++;
while(1)
{if(f[i]==0 && s[i]==0) return 0;
 if(f[i]==0) return -1;
 if(s[i]==0) return 1;
 if(f[i]<s[i]) return -1;
 if(f[i]>s[i]) return 1;
 i++;
}
return 0;
}
void string_sort(char words[][MAX],int n,int& swapcount,int& comp)
{for(int i=1;i<n;i++)
 {int j=i;
 while(j>0 && string_compare(words[j],words[j-1],comp)==1)
 {swap(words[j],words[j-1]);
 swapcount++;
 j=j-1;}
}
//print elements in reverse order
for(int i=0;i<n;i++){ cout << words[i] << endl;}
}
int main()
{char words[MAX][MAX];
 int n,swapcount=0,comp=0;cin >> n;
 for(int i=0;i<n;i++) cin >> words[i];
 string_sort(words,n,swapcount,comp);
 cout << comp << endl;
cout << swapcount;
}

