# include<stdio.h>

int main() {
 int num1, num2;
  printf("enter two number: ");
  scanf("%d %d", &num1,&num2);

  if(num1>num2){
 printf("the number 1 is greater");
  }else if (num2>num1){
    printf("the number 2 is greater");
  }else{
    printf("both numbers are equal");
  }

  return 0;
}