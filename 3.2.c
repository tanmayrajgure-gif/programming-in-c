
#include <stdio.h>

int main() {
    int n;
    int a[10], i, sum = 0, sum1 = 0; 
    
    scanf("%d",&n);
    
    for (i = 0; i < n; i++) { 
        
        scanf("%d", &a[i]); 
    }
    
    
    for (i = 0; i < n; i++) {
        if (a[i] > 0) { 
            sum = sum + a[i]; 
        } else {
            sum1 = sum1 + a[i];
        }
    }
	
    printf("%d\n",sum);
	printf("%d\n",sum1);
    
    return 0;
}
