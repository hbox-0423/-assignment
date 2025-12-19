#include <stdio.h>
 
 main(){
 	int a,b;	
	scanf("%d %d",&a,&b);
 	if(b<45){
 		if(a==0)
 			a=23;
 		else
 			a=a-1;
 			b=b+15;
 		}
 	else
 		b=b-45;
 	printf("%d %d",a,b);	
}
