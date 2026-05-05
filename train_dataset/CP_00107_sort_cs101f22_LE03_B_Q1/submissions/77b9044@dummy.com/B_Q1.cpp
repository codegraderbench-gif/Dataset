#include<iostream>
using namespace std;


int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return 1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
i++;
}

}
void string_swap(char* a, char* b)
{
char temp[12];
for(int i=0;i<12;i++)
temp[i]=0;
int i=0;
while(a[i]!=0)
{temp[i]=a[i];
i++;
}
temp[i]=0;
i=0;
while(b[i]!=0)
{a[i]=b[i];
i++;
}
a[i]=0;
i=0;
while(temp[i]!=0)
{b[i]=temp[i];
}
b[i]=0;
}
void string_sort (char a[][12], int n,int &c, int &d) {
    int i, j;
    c=0;
    d=0;
    for (i=1;i < n;i++){ 
        j = i;
        c++;
        while (j > 0 && string_compare(a[j],a[j-1])==1) { 
            string_swap(a[j],a[j-1]);
            d++;
            c++;
            j = j - 1;
            
        }
    }
}

int main()
{int  c,d,n;
cin>>n;
char a[n][12];
for(int i=0;i<n;i++)
cin>>a[i];
string_sort(a,n,c,d);
for(int i=n-1;i>=0;i--)
cout<<a[i]<<endl;
cout<<c<<endl<<d;
}
