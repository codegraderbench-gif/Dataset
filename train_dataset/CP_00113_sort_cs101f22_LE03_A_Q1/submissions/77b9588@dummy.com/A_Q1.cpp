#include<simplecpp>
# define MAXSIZE 11	



int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return +1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;                                                                    // MAXSIZE = number of columns . IT REMAINS CONSTANT !!!!
}
return 0;
}

void merge(char A[][MAXSIZE], char B1[][MAXSIZE] , char B2[][MAXSIZE] , int n1 , int n2){
	int cB1, cB2, cA; cB1 = cB2 = cA = 0;
	
	while (cB1 < n1 && cB2 < n2){

	if (string_compare(B1[cB1], B2[cB2])== +1 ) { for(int i =0 ; i< n2; i++){if (B1[cB1][i]==0){break;}
							A[cA][i]= B1[cB1][i];} cA++ ; cB1 ++ ; }
	
	else if (string_compare(B1[cB1], B2[cB2])== -1 ) { for(int i =0 ; i< n2; i++){if (B2[cB2][i]==0){break;}
							A[cA][i]= B2[cB2][i];} cA++ ; cB2 ++ ; }
	
	else  { for(int i =0 ; i< n2; i++){
			if (B1[cB1][i]==0){break;}
			A[cA][i]= B1[cB1][i];} 
			cA++ ; cB1 ++ ; 
			for(int i =0 ; i< n2; i++){
				if (B2[cB2][i]==0){break;}
				A[cA][i]= B2[cB2][i];} 
				cA++ ; cB2 ++ ; }
				} 


while(cB1 < n1) {for(int i =0 ; i< n2; i++){
			if (B1[cB1][i]==0){break;}
			A[cA][i]= B1[cB1][i];} 
			cA++ ; cB1 ++ ; }

while(cB2 < n2){for(int i =0 ; i< n2; i++){
				if (B2[cB2][i]==0){break;}
				A[cA][i]= B2[cB2][i];} 
				cA++ ; cB2 ++ ; }
				
	}

void string_sort (char A[][MAXSIZE], int n1){

if (n1 > 1){
		char B1[n1/2 ][MAXSIZE] ;    // if compiler error do DMA 
		char B2[n1-n1/2][MAXSIZE]; 
		for (int i=0;i<n1/2;i++) { 
		 	for (int j =0 ; j< MAXSIZE ; j++ ){
		 		B1[i][j]=A[i][j];
		 		}}
		for (int i=n1/2;i<n1;i++) { 
			for(int j =0 ; j< MAXSIZE ; j++){
		B2[i-n1/2][j] = A[i][j]; }}
		
		string_sort(B1,n1/2); string_sort (B2,n1-n1/2);
		merge(A,B1,B2,n1/2,n1-n1/2);
}
}

main_program{
int n1 ;

cin >> n1; 
char A[n1][MAXSIZE];
for (int i =0 ; i< n1 ; i++){
	cin.getline(A[i], MAXSIZE) ;
	

}





string_sort(A,n1);
int i =0;
while (i<n1){
for (int j =0 ; j< MAXSIZE ; j++){
		cout << A[i][j] ;
		if (A[i][j]==0){i++ ;}}

cout << endl ;
}


}










