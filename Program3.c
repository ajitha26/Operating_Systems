//Name:Ajitha Arvinth                Roll no:CS22B1046
#include <stdio.h>
#include <pthread.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>
int a=5;
void* thr_fun(){
    int b=4;
    printf("\nThe parent id is%d",getpid());
    printf("The thread id is%lu\n",pthread_self());
    //pthread_exit(0);
    printf("Address of %p and value is %d",&a,a);
    printf("Address of %p and value is %d",&b,b);
    pthread_exit(0);
}
int main(){
    
    pid_t pid,p2;
    pthread_t t1,t2,t3,t4;
    pid=fork();
    if(pid<0){
        perror("Error");
        exit(1);
    }
    if(pid==0){
        printf("The child id%d\n",getpid());
        pthread_create(&t1,NULL,thr_fun,NULL);
        pthread_create(&t2,NULL,thr_fun,NULL);
        pthread_join(t1,NULL);
        pthread_join(t2,NULL);
        printf("Child completed");
    }
    else{
        printf("The parent id%d\n",getpid());
        wait(NULL);
        pthread_create(&t3,NULL,thr_fun,NULL);
        pthread_create(&t4,NULL,thr_fun,NULL);
        pthread_join(t3,NULL);
        pthread_join(t4,NULL);
    }
    printf("Parent completed");
    return 0;
}
//Pthread exit from the point its called in the function
