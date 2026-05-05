#include <simplecpp>
main_program{
	
int n;
cin>>n;
int c[n];
int a[n];
for(int i=0;i<=n-2;i++){a[i]=i+2;}

int p=2;
while(p<=n){

int nonprime[n];
for (int i=2;i<=n;i++){for (int j=0;j<=n-2;j++){if(a[j]== i*p);}{nonprime[i-2]=i*p;}}
 
  for(int i=0;i<=n-2;i++){
                      for (int j=0;j<=n;j++){if ((i!=j) && (a[i]!=nonprime[j]))
                      {c[i]=a[i];} }

  }
  p++;
  }

  for (int i=0;i<n;i++) cout << c[i]<<" ";



















}