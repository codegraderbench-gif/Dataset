#include<simplecpp>



main_program{
int no;
cin>>no;
int arr[no], countarr[no];
int count;

for (int i =0; i<no;i++){
	cin>>arr[i];
}

int size=sizeof(arr)/4;
//cout<<size;

/* for (int i =0; i<no;i++){
	cout<<arr[i]<<", ";
} */

for (int i =0; i<size;i++){
	count=0;
	for (int j=0; j<size; j++){
		if (arr[i]==arr[j]){
			count+=1;
		}
	}
	countarr[i]=count;
}

/* for (int i =0; i<no;i++){
	cout<<countarr[i]<<" ";
}
cout<<endl;*/

int max=countarr[0];int find=arr[0];

for (int i =1; i<size;i++){
	if (max< countarr[i]){
		max=countarr[i];
		find=arr[i];
	}
}

cout<<find<<" "<<max;








}