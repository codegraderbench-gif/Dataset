#include<simplecpp>

int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}

void merge(char A[][12], char B1[][12], char B2[][12], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; // counters for B1,B2,A respectively
while (cB1 < n1 && cB2 < n2){
	// copy an element from B1 to A as B1 has the smaller element
	if (string_compare(B1[cB1],B2[cB2])==(-1)) 
		{for(int i=cA;i<n1;i++){
			for(int j=0;j<12;j++){
				A[i][j]=B1[cB1][j];}}cA++;cB1++;}
		//A[cA++][12] = B1[cB1++][12]; 
	// copy an element from B2 to A as B2 has the smaller element
	else if (string_compare(B1[cB1],B2[cB2])==(1)) 
		{for(int i=cA;i<n1;i++){
			for(int j=0;j<12;j++){
				A[i][j]=B2[cB2][j];}}cA++;cB2++;}
		//A[cA++][12]= B2[cB2++][12];
	// both have equal-valued elements, copy from both to A
	//else {for(int i=cA;i<n1;i++){for(int j=0;j<12;j++){A[i][j]=B1[cB1][j];}}cA++;cB1++;cB2++;}
		//{ A[cA++][12] = B1[cB1++][12]; A[cA++][12]= B2[cB2++][12];} 
	//cout<<cA<<cB1<<cB2;
				//for(int i=0;i<3;i++){
		//for(int j=0;j<12;j++){cout<<A[i][j];}cout<<endl;
		
	}

// at most one of the following two while loops will be entered (why?) 
// copy the remaining elements from  either B1 or B2 to A
while(cB1 < n1) {for(int i=cB1;i<n1;i++){for(int j=0;j<12;j++){A[i][j]=B1[cB1][j];}}cA++;cB1++;}
	//A[cA++][12] = B1[cB1++][12];
while(cB2 < n2) {for(int i=cB2;i<n1;i++){for(int j=0;j<12;j++){A[i][j]=B1[cB2][j];}}cA++;cB2++;}
	//A[cA++][12] = B2[cB2++][12];
}

void mergesort (char A[][12], int n){
if (n > 1){
		char B1[n/2][12], B2[n-n/2][12]; 
for (int i=0;i<n/2;i++){for(int j=0;j<12;j++) { B1[i][j] = A[i][j]; }}
for (int i=n/2;i<n;i++){for(int j=0;j<12;j++) { B2[i-n/2][j] = A[i][j];}}
	mergesort(B1,n/2); mergesort (B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
}
}


main_program{
	int n;
	cin>>n;
	char s[n][12];
	for(int i=0;i<n;i++){
		for(int j=0;j<12;j++){s[i][j]=0;}
		}
	for(int i=0;i<n;i++){cin>>s[i];}
mergesort(s,n);
for(int i=0;i<n;i++){
		for(int j=0;j<12;j++){cout<<s[i][j];}cout<<endl;
		}
}