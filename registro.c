/* Crie um tipo de registro que contenha os seguintes
campos: Nome, RA, nota e frequencia;
2 Crie um vetor de variaveis deste registro;
3 Faca um programa que permita inserir remover, visualizar
e buscar elementos do registro pelo RA. */


#include <stdio.h>
#include <string.h>


typedef struct{
    char  nome[50];
    int ra;
    float notas[3];
    float frequencia;
} Aluno;


void imprimeMenu();
int buscaRA(Aluno[], int, int);
void insereAluno(Aluno[], int, int);
void removeAluno(Aluno[], int *, int);
void imprimeTurma(Aluno[], int);


int main(){
    Aluno turma[50];
    int op, ra, n = 0;


    do{
        imprimeMenu();
        scanf("%d", &op);


        switch(op){
            case 1:
                if(n == 50){
                    printf("\nTurma lotada! \n");
                }else{
                    printf("\n\nRA: ");             
                    scanf("%d",&ra);
                    if(!buscaRA(turma,n,ra)){                   
                        insereAluno(turma,n,ra);                 
                        n++;            
                    }else{            
                        printf("\nRA já existe!\n");              
                    }
                }
                break;

            case 2:
                if(n==0){
                    printf("\nTurma Vazia!\n");
                }else{
                    imprimeTurma(turma,n);     
                    getchar();
                    getchar();
                }
                break;

            case 3:
                if(n==0){
                    printf("\nTurma Vazia!\n");
                }else{
                    printf("\n\nDigite o RA: ");
                    scanf("%d", &ra);
                    buscaRA(turma, n, ra);     
                }
                break;
            
            case 4:
                if(n==0){
                    printf("\nTurma Vazia!\n");
                }else{
                    printf("\n\nDigite o RA: ");
                    scanf("%d", &ra);
                    removeAluno(turma, &n, ra);     
                }
                break;
            case 5:
                    printf("\nTchau!\n");
        }
    }while(op != 5);

    return 0;
}


void imprimeMenu(){
    printf("\nMenu:");
    printf("\n1 - Insere Aluno");
    printf("\n2 - Imprime Turma");
    printf("\n3 - Busca Aluno por RA");
    printf("\n4 - Remove Aluno");
    printf("\n5 - Finalizar");
    printf("\nOpção: ");
}

void imprimeTurma(Aluno turma[],int n){
    for(int i=0;i<n;i++){
        printf("\nAluno %d",i+1);
        printf("\nNome: %s",turma[i].nome);
        printf("\nRA: %d",turma[i].ra);
        for(int j=0;j<3;j++){
            printf("\nNota %d: %.1f",j+1,turma[i].notas[j]);
        }
        printf("\nFrequencia: %.1f\n",turma[i].frequencia);
    }
}

void insereAluno(Aluno turma[],int n,int ra){
    printf("\nNome: ");
    getchar();
    fgets(turma[n].nome,sizeof(turma[n].nome),stdin);
    turma[n].nome[strlen(turma[n].nome)-1] = '\0';
    turma[n].ra = ra;
    for(int i=0;i<3;i++){
        printf("Nota %d: ",i+1);
        scanf("%f",&turma[n].notas[i]);
    }
    printf("Frequencia: ");
    scanf("%f",&turma[n].frequencia);
}

int buscaRA(Aluno turma[],int n, int ra){
    for(int i=0;i<n;i++){
        if(ra == turma[i].ra)
            return 1;
    }
    return 0;
}

void removeAluno(Aluno turma[], int *n, int RA){
    int pos = -1;

    for(int i = 0; i < *n; i++){
        if(turma[i].ra == RA){
            pos = i;
            break;
        }
    }

    if(pos == -1){
        printf("\nRA nao encontrado!\n");
        return;
    }

    for(int i = pos; i < *n - 1; i++){
        turma[i] = turma[i + 1];
    }

    (*n)--;

    printf("\nAluno removido!\n");
}