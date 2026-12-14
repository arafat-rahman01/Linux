#include<stdio.h>
#include<stdlib.h>
#include<pthread.h>

void *fact(void *a){
    int n=*(int *)a;
    long *res=malloc(sizeof(long));
    *res=1;
    for(int i=2;i<=n;i++){
        *res *=i;
    }
    pthread_exit(res);
}

int main(){
    pthread_t tid;
    int n=5;
    long *res;
    pthread_create(&tid,NULL,factorial,&n);
    pthread_join(tid,(void **)&res);
    printf("Factorial = %d",*res);
    free(res);
}