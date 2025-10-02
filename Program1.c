//Name:Ajitha Arvinth    Roll no:CS22B1046
#include <stdio.h>
#include <pthread.h>
#include <bits/pthreadtypes.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
int sum[4];
void *threadfunc(void* arg)
{
    long id=(long)arg;
    int start=id*200;
    int i=0;
    while(i<200){
        sum[id]+=(i+start);
        i++;
    }
    return NULL;
}
int main()
{
    pthread_t t1,t2,t3,t4,t5;
    int t,u;
    pthread_create(&t1,NULL,threadfunc,(void*)0);
    pthread_create(&t2,NULL,threadfunc,(void*)1);
    pthread_create(&t3,NULL,threadfunc,(void*)2);
    pthread_create(&t4,NULL,threadfunc,(void*)3);
    pthread_create(&t5,NULL,threadfunc,(void*)4);
    pthread_join(t1,NULL);
    pthread_join(t2,NULL);
    pthread_join(t3,NULL);
    pthread_join(t4,NULL);
    pthread_join(t5,NULL);
    printf("The sum is%d",sum[0]+sum[1]+sum[2]+sum[3]+sum[4]);
    return 0;
}