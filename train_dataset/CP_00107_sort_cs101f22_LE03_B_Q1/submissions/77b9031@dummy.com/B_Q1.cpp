#include<iostream>
using namespace std;

int string_compare(char *a, char *b) //return 1 if first string earlier, -1 if second string earlier, 0 if same string
{
    int i = 0;
    while(a[i] && b[i])
    {
        if(a[i]<b[i])
        {
            return 1;
        }
        if(a[i]>b[i])
        {
            return -1;
        }
        i++;
    }
    if(a[i]!=0)
    {
        return -1;
    }
    if(b[i]!=0)
    {
        return 1;
    }
    return 0;
}

void string_swap(char *a, char *b) //since we know max length of string is 12 (including NULL), we can just copy 12 characters.
// no need to find exact number of elements
{
    for(int i=0; i<12; i++)
    {

        char temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }


}

void string_sort(char p[][12], int n, int &comparisons, int &swaps) //slightly differently written, but same logic as class slides
{
    for(int i=1; i<n; i++)
    {
        for(int j = i; j>0; j--)
        {
            comparisons++;
            if(string_compare(p[j], p[j-1]) <=0)
            {
                break;

            }
            swaps++;

            string_swap(p[j], p[j-1]);

        }
    }



}



int main()
{
    int n;
    cin>>n;
    char box[n][12];
    for(int i=0; i<n; i++)
    {
        cin>>box[i];
    }
    int c = 0; //comparisons
    int s = 0; //swaps
    string_sort(box, n, c, s);

    for(int i = n-1; i>=0; i--)
    {
        cout<<box[i]<<endl;
    }
    cout<<c<<endl<<s;




return 0;
}