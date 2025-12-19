#include <stdio.h>

main(){
    int N,p,ten,one,next,count=0;
    scanf("%d",&N);
    p=N;
    while(p!=N||count==0){
    	ten=p/10;
    	one=p%10;
    	next=(ten+one)%10;
    	ten=one;
    	one=next;
    	p=(ten*10)+one;
    	count++;
	}
    printf("%d",count);
}
