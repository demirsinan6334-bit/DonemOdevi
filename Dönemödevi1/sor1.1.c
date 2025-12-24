#include<stdio.h>
#include<stdlib.h>
#include<time.h>
 int main(){
int i;
int ciro[12] = {4,8,10,9,3,1,5,3,9,7,3,6};

srand(time(NULL));
 for(i=0;i<12;i++){
    ciro[i]=(rand() %10000 );
 }

 for(i=0;i<12;i++){
    printf("%d. Ay ciro: %d TL \n",i+1,ciro[i]);
 }
    
 return 0;
 }