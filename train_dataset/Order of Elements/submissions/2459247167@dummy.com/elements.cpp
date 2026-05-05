#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector <int> vec;
    for(int i=0; i<n; i++)
    {
        int k;
        cin>>k;
        vec.push_back(k);
    } //filling the vector with given values

for(int i = 0; i < vec.size(); i++)
{cout << vec[n-1-i] << " ";}
cout<<endl;

bool test=true;

for(int i=0; i<vec.size()-1; i++)
if(vec[i]<=vec[i+1])
test=true;
else 
{test=false; break;}

if(test)
cout<<"A";

bool test2=true;
for(int i=0; i<vec.size()-1; i++)
if(vec[i]==vec[i+1])
test2=true;
else 
{test2=false; break;}

if(test2)
cout<<"B";

bool test3=true;
for(int i=0; i<vec.size()-1; i++)
if(vec[i]>=vec[i+1])
test3=true;
else 
{test3=false; break;}

if(test3)
cout<<"D";

if(!test&&!test2&&!test3)
cout<<"N";


}
