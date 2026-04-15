#include <stdio.h>

float prices[50];
char prod_name[50];
int size_name = 10;
int size_sort = 10;
char temp1;


void display_sort_prices(){
    
    for(int i = 0; i < size_sort; i++){
        for(int j = 0; j < size_sort - i - 1; j++){
            if(prices[j] > prices[j + 1]){
                float temp = prices[j];
                prices[j] = prices[j + 1];
                prices[j + 1] = temp;
            }     
        }
    }
}

int main(){
    
    for(int i = 0; i < size_name; i++){
        
        printf("%d.Enter the name of the product: \n", i + 1);
        scanf("%s", &prod_name[i]);

        printf("Enter the price: \n");
        scanf(" %f", &prices[i]);
    }

    display_sort_prices();

    printf("Sorted prices: \n");
    for(int i = 0; i < size_name; i++){
        printf("%s ,%.2f\n", prod_name[i], prices[i]);
    }


    return 0;
}