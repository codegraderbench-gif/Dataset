#include <iostream>
#include<cstring>
using namespace std;



int string_compare(char* a,char* b){

	if (a==b){
		return 0;
	}
	for (int i=0;i<min(strlen(a),strlen(b));i++){
		if (a[i]>b[i]){
			return 1;

		}
		if (b[i]>a[i]){
			return -1;

		}
	}
	if(strlen(b)>strlen(a)){

		return -1;

	}
	if(strlen(a)>strlen(b)){

		return 1;

	


}
}



char* string_sort(char** a ,int n){

	for(int i=n;i>0;i--)
	for(int =0;j<n;j++){

	}






}






int main(){

	int m,n;
	cin>>n;
	char** x=new char*[n];
	for(int i=0;i<n;i++){
		x[i] =  new char [13]; 
	}
	for(int j=0;j<n;j++){
		char s[12];
		cin>>s;

	 for(int i=0;i<strlen(s)+1;i++){
		

		x[j][i]=s[i];
}
}

char a[13];
char b[13];
string_compare(a,b);
	
// 	for(int i=0;i<n;i++){
// 		cout<<x[0];
// }

}






