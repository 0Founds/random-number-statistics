#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int numbers[10];
void largest_number(){
    int largest=numbers[0];
    for(int i=1;i<10;i++){
        if(numbers[i]>largest){
            largest=numbers[i];
        }
    }
    printf("\nLargest number: %d",largest);
}
void smallest_number(){
    int smallest=numbers[0];
    for(int i=1;i<10;i++){
        if(numbers[i]<smallest){
            smallest=numbers[i];
        }
    }
    printf("\nSmallest number: %d",smallest);
}
void sum_numbers(){
    int sum=0;
    for(int i=0;i<10;i++){
        sum+=numbers[i];
    }
    printf("\nSum of the numbers: %d",sum);
}
void average_numbers(){
    int sum=0;
    for(int i=0;i<10;i++){
        sum+=numbers[i];
    }
    float average=(float)sum/10;
    printf("\nAverage: %.2f",average);
}
void even_numbers(){
    int even=0;
    for(int i=0;i<10;i++){
        if(numbers[i]%2==0){
            even++;
        }
    }
    printf("\nNumber of even values: %d",even);
}
int main(){
    srand(time(NULL));
    for(int i=0;i<10;i++){
        numbers[i]=rand()%50+1;
    }
    printf("Numbers in the array: ");
    for(int i=0;i<10;i++){
        printf("%d ",numbers[i]);
    }
    largest_number();
    smallest_number();
    sum_numbers();
    average_numbers();
    even_numbers();
    return 0;
}