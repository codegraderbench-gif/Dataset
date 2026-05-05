#include<simplecpp>
void strc (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= '\0';i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}
char**arr(int n){
char**a=new char*[n];
for(int i=0;i<n;i++){a[i]=new char[11];}
for(int i=0;i<n;i++){cin>>a[i];
			}
return a;}
int string_compare (char *m, char * y){
int i = 0;
while (true){
if (m[i] == 0 && y[i] == 0) return 0;
if (m[i] == 0) return -1;
if (y[i] == 0) return +1;
if (m[i] < y[i]) return -1;
if (m[i] > y[i]) return +1;
i++;
}
return 0;
}
void mergesrt(char**a,int n){
	if(n>1){char**ba=arr(n/2);char**bb=arr(n-n/2);
		
		for(int i=0;i<n/2;i++){strc(ba[i],a[i]);}
		for(int i=0;i<n/2;i++){cout<<ba[i];}		
for(int i=n/2;i<n;i++){strc(bb[i-n/2],a[i]);}
	mergesrt(ba,n/2);
	mergesrt(bb,n-n/2);
	int x=0;
	int y=0;
	while(x<n/2 && y<n-n/2){
		if(string_compare(ba[x],bb[y])==1){strc(a[x+y],bb[y]);y++;}
		if(string_compare(ba[x],bb[y])==-1){strc(a[x+y],ba[x]);x++;}
		if(string_compare(ba[x],bb[y])==0){strc(a[x+y],bb[y]);y++;
						strc(a[x+y],ba[x]);x++;}}
	if(x<n/2){strc(a[x+y],ba[x]);x++;}
	if(y<n-n/2){strc(a[x+y],bb[y]);y++;}}}

int main(){
int n;
cin>>n;
char**a=arr(n);
mergesrt(a,n);

for(int i=0;i<n;i++){cout<<a[i];}

}

