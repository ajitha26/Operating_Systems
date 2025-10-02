//Name:Ajitha   Roll no:Cs22b1046
#include <stdio.h>
#include <pthread.h>
#include <unistd.h>
#include <sys/wait.h>
int M1[3][3]={{0,1,2},{2,3,4},{5,6,7}};
int M2[3][3]={{0,1,2},{2,3,4},{5,6,7}};
int A[3][3];
int S[3][3];
int M[3][3];
void* add(void* a){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            A[i][j]=M1[i][j]+M2[i][j];
        }
    }
}
void* sub(void* a){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            S[i][j]=M1[i][j]-M2[i][j];
        }
    }
}
void* mul(void* a){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            M[i][j]=M1[i][j]*M2[i][j];
        }
    }
}
int main(){
    pthread_t t1,t2,t3;
    pthread_create(&t1,NULL,add,NULL);
    pthread_create(&t2,NULL,sub,NULL);
    pthread_create(&t3,NULL,mul,NULL);
    pthread_join(t1,NULL);
    pthread_join(t2,NULL);
    pthread_join(t3,NULL);
    printf("Addition\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d\t",A[i][j]);
        }
        printf("\n");
    }
    printf("Subtraction\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d\t",S[i][j]);
        }
        printf("\n");
    }
    printf("Multiplication\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d\t",M[i][j]);
        }
        printf("\n");
    }
    return 0;
}