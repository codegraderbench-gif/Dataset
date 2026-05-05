float fmod(float x,float y){
	if(y>x)
	return x;
	else{
	while(x>=y){
		x=x-y;
	}
	return x;
	}
}
int main(){
	float x,y;
	cin>>x>>" ">>y;
	cout<<fmod(x,y);
}


