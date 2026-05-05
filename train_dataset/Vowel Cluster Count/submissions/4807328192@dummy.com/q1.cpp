#include<simplecpp>

main_program {
	int n,i,j ;
	cin >> n;
        char l,m,a ;
	i = 1;
       j=0 ;
       cin >> l;
       if(n==1) {
	       if (l== 'a' || l=='e' || l=='i' || l=='o' || l=='u'){
		       j++;}
       }

       else	while(i < n) {
		i++;
	  cin >> m;
	  if ((l== 'a' || l=='e' || l=='i' || l=='o' || l=='u')&&(m != 'a' && m!='e' && m!='i' && m!= 'o' && m!= 'u')){
		  j++ ;
	  }
	  l=a ;
	  l=m;
	  m=a;
      }
     if ((l== 'a' || l=='e' || l=='i' || l=='o' || l=='u')&&(m != 'a' && m!='e' && m!='i' && m!= 'o' && m!= 'u')){
	     j++ ;
     }
     
cout << j ;
}


