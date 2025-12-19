#include <stdio.h> 

main(void){ 
	int c=0,n=0,i; 
	scanf("%d",&c);
	while(c--){
  		scanf("%d",&n);
  		int s[1000];
  		int sum=0;
  		double avg=.0;
  		for(i=0;i<n;i++) { 
  			scanf("%d",&s[i]);
			sum=sum+s[i]; 
		} 
		avg=sum/n;
		int c=0;
		for(i= 0;i<n;i++){ 
			if(avg<s[i]){
			c++; 
			} 
		}	
	printf("%.3f%%\n",(double)c*100/n);
	} 
}
