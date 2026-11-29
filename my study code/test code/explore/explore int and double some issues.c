#include <stdio.h>
int main(){
    int a=1410065408,t;
    for(int i=0;;i++){
        t=a;
        a=a+1;
        if(t>a)break;
    }
    printf("t=%d\n",t);
    
}