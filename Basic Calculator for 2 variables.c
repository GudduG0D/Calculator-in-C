#include <stdio.h>
int main()
{
	char operator;
	double n1, n2, result;
	
	printf("Enter 2 numbers:\n");
	scanf("%lf %lf\n",&n1,&n2);
	
	printf("Enter an Operator (+,-,*,/):\n");
	scanf("%c",&operator);
	
	switch (operator) {
	    case '+' : 
	   	  result = n1 + n2;
	   	  printf("%lf + %lf = %lf",n1,n2,result);
	      break;
	    
	    case '-' : 
	   	  result = n1 - n2;
	   	  printf("%lf - %lf = %lf",n1,n2,result);
	      break;
	    
	    case '*' : 
	   	  result = n1 * n2;
	   	  printf("%lf * %lf = %lf",n1,n2,result);
	      break;
	    
	    case '/' : 
	   	  if (n2 != 0)
			 {result = n1 / n2;
	   	      printf("%lf / %lf = %lf",n1,n2,result);
	   	     }
	   	  else
			 printf("Error! Division by 0 is invalid");
	      break;
	    
	   default : printf("Error! Invalid Operator.");
    }
    
    return 0;	
}
