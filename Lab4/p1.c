#include<stdio.h>
#include<pthread.h>

void *hello(void *arg){
    printf("new thread id = %lu\n",(unsigned long)pthread_self());
    return NULL;
}

int main(){
    pthread_t tid;
    printf("MAIN: creating a thrad\n");
    pthread_create(&tid,NULL,hello,NULL);
    pthread_join(tid,NULL);
    printf("MAIN: thread has finished\n");
    return 0;
}