#include<stdio.h>

int main(){
	int m,n;

	printf("Enter no of rows, columns: ");
	if(scanf("%d %d", &m, &n) !=2) {
		return 0;
	}
	printf("Enter elements of matrix:\n");
	int matrix [m][n];
	for (int i = 0; i < m; i++){
		for (int j = 0;j <n; j++){
			if (scanf("%d", &matrix[i][j]) !=1){
				return 0;
			}	
		}
	}

	if (m!=n){
		printf("Matrix must be square matrix\n");
		return 0;
	}

	int is_lower_triangular = 1;
	for (int i = 0; i < m; i++){
		for (int j = i + 1; j<n; j++){
			if (matrix[i][j] != 0) {
				is_lower_triangular = 0;
				break;
			}
		}
	if (!is_lower_triangular){
	    break;
	}
	}

	if (is_lower_triangular){
		printf("Lower triangular matrix\n");
	}else {
		printf ("Not a lower triangular matrix\n");
	}
	return 0;
}




