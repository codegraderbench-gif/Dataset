#include <iostream>
//#include <vector>
using namespace std;
/**void sort (vector <int>& a)
{
    //cout << "??";
    for (int l=0; l < a.size(); l++)
    {
        for (int k=0; k < a.size()-1; k++)
        {
            cout << "?";
            if (a[k]>a[k+1]) {swap(a[k],a[k+1]);cout<<'*';}
            //cout << a[k] << " " << a[k+1] << endl;
        }
        //for (int x: a) cout << x;
        //cout << endl;
    } 
}
int sum (vector<int> x)
{
    int s;
    for (int y: x) s+=y;
    return s;
}

void sort (vector<vector <int>>& a)
{
    for (int l=0; l < a.size(); l++)
    {
        for (int k=0; k < a.size()-1; k++)
        {
            if (sum(a[k])>sum(a[k+1])) swap(a[k],a[k+1]);
        }
    } 
}
int main(void)
{
    vector <int> a = {1,2,3,0};
    for (int x: a) cout << x ;
    sort(a);
    for (int x: a) cout << x;
    vector <vector<int>> mat = {{0,1},{0,0}};
    cout << sum(mat[1]);
    swap(mat[0],mat[1]);
    cout << mat[0][1];
}**/
int B (int n,int k)
{
    if(k==1) return n;
    if(k>(n-k+1)) return 0;
    if (k==(n-k+1)) return 1;
    //return 69;
    return (B(n-1,k)+B(n-2,k-1));
}
int main(void)
{
    int n,k;
    cin >> n >> k;
    cout << B(n,k);
}
//98 88,77 78,