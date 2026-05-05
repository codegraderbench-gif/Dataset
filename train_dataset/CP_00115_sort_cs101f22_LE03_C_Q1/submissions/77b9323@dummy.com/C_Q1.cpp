#include<simplecpp>
int string_compare (char a[][11], int n)
{
     
          int j = 0;
	  while (true)
	  {
		if (a[n][j] == 0 && a[n+1][j] == 0) return 0;
		if (a[n][j] == 0) return 1;
		if (a[n+1][j] == 0) return -1;
		if (a[n][j] < a[n+1][j]) return +1;
		if (a[n][j] > a[n+1][j]) return -1;
		j++;
	  }
} 
void string_sort( char a[][11], int n)
{
    int c;
    char temp[11];
    for(int i=0;i<n;i++)
    {
        int k=0,j=0;//,m=0,n=0,p=0,l=0;
       c=string_compare(a,i);
       if(c==1) 
       {
       for(k=0,j=0;;k++,j++) temp[k++]=a[i][j++];
        for(k=0,j=0;;k++,j++) a[i][k++]=a[i+1][j++];
         for(k=0,j=0;;k++,j++) a[i+1][k++]=temp[j++];
        
       }
    }
    for(int i=0;i<n;i++)
    {
      
         cout<<a[i]<<endl;
      
      
    }
} 


main_program
{
   int n,i,c;
   cin>>n;
   char a[n][11];
  for(i=0;i<n;i++)
   {
     cin.getline(a[i],11);
   }
   
  /*for(i=0;i<n;i++) 
   {
    c=string_compare(a,n);
    cout<<c;
    }*/
    string_sort(a,n);
   
   
}

