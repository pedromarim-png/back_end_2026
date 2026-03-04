
#include <stdio.h>
void soma (int a, int b){
    int result=a+b;
    printf("total1:%d",result);
}
void sub (int a,int b){
    int result=a-b;
    printf("total1:%d",result);
}

void mult (int a, int b){
    int result=a*b;
    printf("total1:%d",result);
}
    
    void divi (int a, int b){
         int result=a/b;
         printf("total1:%d",result);
    }
int main()
{
    int opcao;
    int v1,v2;
    printf("escolha uma opcao \n 1 soma \n 2 subtracao \n 3 multiplicacao \n 4 divisao \n escolha:");
  scanf("%d",&opcao);
  
  if(opcao==1){
      scanf("%d %d",&v1,&v2);
  soma(v1,v2);
  }
  else if (opcao==2){
      scanf("%d %d",&v1,&v2);
      sub(v1,v2);
  }
   else if (opcao==3){
       scanf("%d %d",&v1,&v2);
  mult(v1,v2);
   }
  else if (opcao==4){
      scanf("%d %d",&v1,&v2);
  divi(v1,v2);
}

}
