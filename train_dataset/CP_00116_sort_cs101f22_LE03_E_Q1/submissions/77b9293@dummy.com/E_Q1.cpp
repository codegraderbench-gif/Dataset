#include<simplecpp>
int swap=0, compare=0;
char **allocate_2d (int n1){
	char **A = new char*[n1];
	for(int i=0;i<n1;i++){
		A[i] =  new char [12];
	}
	return A;
}
void deallocate_2d (char **A, int n1, int n2=12){
for(int i=0;i<n1;i++) delete [] A[i];
delete [] A;
}
void input(char **a,int n){
 for(int i=0;i<n;i++){
   cin.getline(a[i],12);
 }
}
void myswap(char *first,char *second){
  char dest[12];
  for(int i=0;i<12;i++){
   dest[i]=first[i];
   first[i]=second[i];
   second[i]=dest[i];
  }
  ::swap++;
}
int string_compare (char *first, char *second){
for(int i=0;i<12;i++){
 int diff=int(first[i]) - int(second[i]);
 if (first[i] == 0 && second[i]!=0) return +1;
 if (second[i] == 0 && first[i]!=0) return -1;
 if(diff>0) return +1;
 else if(diff<0) return -1;
}
 return 0;
 ::compare++;
}
int argmax(char **scores, int n){
  int maxindex = 0;
  for(int j=0; j<n; j++){
    int d=string_compare (scores[j],scores[j+1]);
    if(d == -1) maxindex = j+1;
  }
  return maxindex;
}
void string_sort(char **data, int n){
 for(int i=0;i<n;i++){
 int maxindex = argmax(data,i);
 myswap(data[maxindex],data[0]);
}
}
main_program{
int n; cin>>n;
char **a=allocate_2d(n);
input(a,n);
string_sort(a,n);
for(int i=0;i<n;i++){
  for(int j=0;a[i][j]!='\0';j++){
  cout<<a[i][j];     
  }cout<<endl;  
}
cout<<endl;
cout<<::compare<<endl;
cout<<::swap<<endl;
deallocate_2d(a,n);
}
