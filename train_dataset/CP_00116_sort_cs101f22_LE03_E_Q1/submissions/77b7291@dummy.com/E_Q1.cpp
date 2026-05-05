void GaussElim (float A[][MAX], float *b, int n){
        int i,j,k;
        float ratio;

        for(i=0;i<n-1;i++){
                if (A[i][i] == 0) {cout << "mathematical error"; return;}
                for(j=i+1;j<n;j++){
                        ratio = A[j][i]/A[i][i];
                        for(k=0;k<n;k++){
                                A[j][k] = A[j][k]-ratio*A[i][k];
                        }
                        b[j] = b[j]-ratio*b[i];
                }
        }
}
