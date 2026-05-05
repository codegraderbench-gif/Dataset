#include<iostream>
#define MAX 20
using namespace std;
void compute_matrixtranspose_matrix_product(int A[][MAX],int m,int n,int AtA[][MAX])
{int At[MAX][MAX];
 for(int i=0;i<m;i++)
  {for(int j=0;j<n;j++)
     {At[j][i]=A[i][j];}
  }
for(int i=0;i<n;i++)
 {for(int j=0;j<n;j++)
   {for(int h=0;h<m;h++)
     {AtA[i][j]+=At[i][h]*A[h][j];}
   }
 }
for(int i=0;i<n;i++)
{for(int j=0;j<n;j++)
  {cout << AtA[i][j] << " ";}
  cout << endl;
}
}//end of function
int main()
{int A[MAX][MAX];int AtA[MAX][MAX];
int m,n;
cin >> m;
cin >> n;
for(int i=0;i<n;i++)
 {for(int j=0;j<n;j++) AtA[i][j]=0;}
for(int i=0;i<m;i++)
{for(int j=0;j<n;j++)
 {cin >> A[i][j];}
}
compute_matrixtranspose_matrix_product(A,m,n,AtA);
}

