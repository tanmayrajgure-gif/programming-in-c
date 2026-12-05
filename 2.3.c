// Type Content here...
#include <stdio.h>
#include <math.h>
int main(){
	float a,b,c;
	float discriminant,root1,root2;
	float realpart,imaginarypart;
	

	printf("Enter coefficients a, b and c: ");
	scanf("%f %f %f",&a,&b,&c);

	discriminant =(b*b)-(4*a*c);

	if (discriminant>0){
		root1 = (-b +sqrt(discriminant))/(2*a);
		root2 = (-b -sqrt(discriminant))/(2*a);

		printf("root1 = %.2f and root2 = %.2f\n",root1,root2);

			
	}
	else if (discriminant == 0){
		root1 = -b/(2*a);
		printf("root1 = root2 = %.2f\n",root1);
	}
	else{
		realpart =-b/(2*a);
		imaginarypart = sqrt(-discriminant)/(2*a);
		printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi\n",realpart,imaginarypart,realpart,imaginarypart);
		
	}
	return 0;




	
}



