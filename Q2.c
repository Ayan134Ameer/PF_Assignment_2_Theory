#include <stdio.h>
#include <string.h>

#define MAX_ITEMS 4
#define MAX_CART 10

char customer_name[50];
char customer_cnic[25];

int product_code[MAX_ITEMS]   = {1,2,3,4};
int product_stock[MAX_ITEMS]  = {50,10,20,8};
int product_price[MAX_ITEMS]  = {100,200,300,150};

int cart_code[MAX_CART];
int cart_qty[MAX_CART];
int cart_count = 0;

void customerInfo(){
    printf("\nEnter customer name: ");
    scanf(" %[^\n]", customer_name);
    printf("Enter CNIC number: ");
    scanf(" %s", customer_cnic);
    printf("\nCustomer Added Successfully!\n");
}

void showInventory(){
    int i;
    printf("\n------ Inventory -------\n");
    printf("Code\tStock\tPrice\n");
    for(i=0;i<MAX_ITEMS;i++){
        printf("00%d\t%d\t%d\n",product_code[i],product_stock[i],product_price[i]);
    }
}

void updateInventory(int code,int qty){
    int i;
    for(i=0;i<MAX_ITEMS;i++){
        if(product_code[i]==code){
            product_stock[i]-=qty;
            if(product_stock[i]<0) product_stock[i]=0;
        }
    }
}

void addToCart(){
    int code,qty;
    printf("\nEnter product code (001-004): ");
    scanf("%d",&code);
    printf("Enter quantity: ");
    scanf("%d",&qty);

    int found=0;
    int i;
    for(i=0;i<MAX_ITEMS;i++){
        if(product_code[i]==code){
            found=1;
            if(qty<=product_stock[i]){
                cart_code[cart_count]=code;
                cart_qty[cart_count]=qty;
                cart_count++;
                updateInventory(code,qty);
                printf("\nItem added to cart!\n");
            }
            else{
                printf("Not enough stock!\n");
            }
        }
    }
    if(found==0) printf("Invalid product code!\n");
}

int calcBill(){
    int total=0;
    for(int i=0;i<cart_count;i++){
        int code=cart_code[i];
        for(int j=0;j<MAX_ITEMS;j++){
            if(product_code[j]==code){
                total += cart_qty[i]*product_price[j];
            }
        }
    }
    return total;
}

void showInvoice(){
    printf("\n======= INVOICE =======\n");
    printf("Customer: %s\n",customer_name);
    printf("CNIC: %s\n",customer_cnic);
    printf("\nItems Bought:\n");
    for(int i=0;i<cart_count;i++){
        int code=cart_code[i];
        for(int j=0;j<MAX_ITEMS;j++){
            if(product_code[j]==code){
                printf("00%d x %d = %d\n",code,cart_qty[i],cart_qty[i]*product_price[j]);
            }
        }
    }
    int total=calcBill();
    printf("\nTotal Bill: %d\n",total);

    char promo[20];
    printf("Enter promocode (if any): ");
    scanf("%s",promo);
    if(strcmp(promo,"Eid2025")==0){
        int discount = total*0.25;
        printf("Discount Applied: %d\n",discount);
        printf("Final Bill: %d\n",total-discount);
    }else{
        printf("No discount applied.\n");
    }
    printf("\nThank You for Shopping!\n");
}

int main(){
    int choice;
    while(1){
        printf("\n\n==== Supermarket Menu ====\n");
        printf("1. Enter Customer Info\n");
        printf("2. Display Inventory\n");
        printf("3. Add Item to Cart\n");
        printf("4. Show Invoice\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);

        if(choice==0){
            printf("Exiting System...\n");
            break;
        }

        switch(choice){
            case 1: customerInfo(); break;
            case 2: showInventory(); break;
            case 3: addToCart(); break;
            case 4: showInvoice(); break;
            default: printf("Invalid Option!\n");
        }
    }
    return 0;
}
