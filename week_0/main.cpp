int binomial_coefficient(int n, int k){

	int bc[n+1][k+1];
	for(int  i = 0; i <= n; i++) bc[i][0] = 1;
	for(int j = 1; j <= k; j++) bc[j][j] = 1;
	for(i = 2; i <=n; i++)
		for(j = 1;

}
