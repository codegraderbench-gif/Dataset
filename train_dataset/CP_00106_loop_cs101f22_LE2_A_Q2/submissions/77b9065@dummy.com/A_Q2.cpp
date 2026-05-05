#include<iostream>
#include<cmath>
using namespace std;
int main(){
int n;
cin>>n;
int a[n-1];
for (int i=0; i<n-1;i++)
  {
  a[i]=2+i;//inputting all numbers from 2 to n into an array with initial p=a[0]=2
  }
int b[n-1];
for (int i=0; i<n-1; i++)
  {
  b[i]=0;//initialising all to 0, this will count number of factors of a given number(a[i]) from 2 to itself-1 so if no. is prime, its 0. 
  }
for (int i=0; i<n-1; i++)
  {
  if (b[i]==0)//we only want p to be numbers which are unmarked.I can do int p=a[i], but its extra code serving no purpose whatsoever.I think its understood that p takes the value of a[i] for every unmarked i.
    {
    for (int j=2; a[i]*j<=n;j++)//j is the multiplier with p, so it has to start from 2, it has to be upto =n cuz otherwise last element wont be checked.
      {
      for (int k=i+1; k<n-1; k++)//this is just to compare to other elements in array
        {
        if (j*a[i]==a[k]) {b[k]++;}//if multiplier*p=some element of array, mark that element
        }
      }
    }
  }

//int d=1;//for some reason(probably because I am stupid) this algorathim does not check if last element of array ie n itself is prime 
//for (int i=a[n-2]; i>1; i--)//so i implemented a code to check that bahaar se
//nevermind i managed to fix it, leaving this here for no reason whatsoever. 
  //{
  //if ((a[n-2]%i)==0) {d++;}
  //}
//if (d==1) {b[n-2]=0;}
//else {b[n-2]=1;}


int c=0;//cuz every 5 element is printed on new line
for (int i=0; i<n-1; i++)
  {
  if (b[i]==0)//only prints prime nos. 
    {
    if (c%5<4) {cout<<" "<<a[i]; c++;}//this is definitely not best way of doing this, but its the first one that came to mind so :P
    else {cout<<" "<<a[i]; cout<<endl; c++;}//as a bonus, c is no. of prime nos <=n! (found this out using gdb)
    }
  }
}


