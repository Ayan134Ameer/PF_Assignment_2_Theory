#include <stdio.h>
#include <string.h>

int count = 1;

void Add_Book(int isbn[], char titles[][50]) { 
    int ISBN;
    char Title[100];

    printf("\n--- Add Book Details ---\n");
    printf("Enter the ISBN of the book: ");
    scanf("%d", &ISBN);
    printf("Enter the title of the book: ");
    scanf(" %[^\n]%*c", Title); // to take complete string including spaces

    // check for duplicate entry
    for(int i=0; i<count; i++) {
        if(isbn[i]==ISBN) {
            printf("Duplicate found! Book not added.\n");
            return;
        }
    }

    // if space available add book details
    if(count<100) {
        isbn[count] = ISBN;
        strcpy(titles[count], Title);
        count = count + 1;
        printf("Book added successfully!\n");
    }
    else {
        printf("Inventory full. Cannot add more books.\n");
    }
    return;
}

void Process_Sale(int isbn[], int quantities[]) {
    int ISBN;
    int Quantity;

    printf("\n--- Process Sale ---\n");
    printf("Enter the ISBN of the book: ");
    scanf("%d", &ISBN);
    printf("Enter the number of copies sold: ");
    scanf("%d", &Quantity);

    // find the book and update stock
    for(int i=0; i<count; i++) {
        if(isbn[i]==ISBN) {
            if(quantities[i]>=Quantity) {
                quantities[i] = quantities[i] - Quantity;
                printf("Sale processed. Remaining stock: %d\n", quantities[i]);
            }
            else {
                printf("Not enough copies available.\n");
            }
            return;
        }
    }

    printf("Book not found.\n");
    return;
}

void Report(int quantities[], int isbn[], char titles[][50], float prices[]) {
    int found = 0;

    printf("\n--- Low Stock Report ---\n");

    // check each book for low stock
    for(int i=0; i<count; i++) {
        if(quantities[i]<5) {
            printf("ISBN: %d\n", isbn[i]);
            printf("Title: %s\n", titles[i]);
            printf("Quantity: %d\n", quantities[i]);
            printf("Price: %.2f\n", prices[i]);
            printf("--------------------------\n");
            found = 1;
        }
    }

    // if all books have enough stock
    if(found==0) {
        printf("Inventory levels are OK.\n");
    }

    return;
}

int main() {
    int isbns[100] = {1234};
    char titles[100][50] = {{"Origin"}};
    float prices[100] = {540.0};
    int quantities[100] = {10};

    int Ask;

    printf("Enter 1: Adding book details | 2: Processing Sales | 3: Generating Report | 4: Exit\n");
    scanf("%d", &Ask);

    while(Ask!=4) {
        switch(Ask) {
            case 1:
                Add_Book(isbns, titles);
                break;
            case 2:
                Process_Sale(isbns, quantities);
                break;
            case 3:
                Report(quantities, isbns, titles, prices);
                break;
            default:
                printf("Invalid option. Try again.\n");
                break;
        }

        printf("\n------------------------------------------\n");
        printf("Enter 1: Adding book details | 2: Processing Sales | 3: Generating Report | 4: Exit\n");
        scanf("%d", &Ask);
    }

    printf("Program exited successfully.\n");
    return 0;
}































































// #include <stdio.h>
// #include <string.h>
// int count = 0;
// void Add_Book(int isbn[], char titles[][50]) { 
//     //Mistake here while passing ISBN and Title array
//     int ISBN;
//     char Title[100];
// 	printf("Enter ISBN:\n");
// 	scanf(" %d",&ISBN);
// 	printf("Enter the title of the book\n");
// 	scanf(" %[^\n]",Title);
// 	for(int i=0; i<count; i++) {
// 		if(isbn[i]==ISBN) {
// 			printf("Duplicate found\n");
// 			return;
// 		}
// 	}
// 	if(count<100) {
// 		isbn[count] = ISBN;
// 		strcpy(titles[count],Title);
// 		count = count+1;
//         printf("Book added sucessfully\n");
// 	}
// 	else {
// 		printf("Array is full\n");
// 	}
//     return;
// }
// void Process_Sale(int isbn[], int quantities[]) { 
//     int ISBN;
//     int Quantity;
// 	printf("Enter ISBN:\n");
// 	scanf(" %d",&ISBN);
// 	printf("Enter the number of copies sold\n");
// 	scanf(" %d",&Quantity);
// 	for(int i=0; i<count; i++) {
// 		if(isbn[i]==ISBN) {
// 			if(quantities[i]>=Quantity) {
// 				quantities[i] = quantities[i] - Quantity;
// 			}
// 			else {
// 				printf("The book can't be removed\n");
// 			}
// 			return;
// 		}
// 	}
// }
// void Report(int quantities[],int isbn[],char titles[][50],float prices[]) {
// 	for(int i=0; i<count; i++) {
// 		if(quantities[i]<5) {
// 			printf("The isbn of the book is %d\n",isbn[i]);
// 			printf("The name of the book is %s\n",titles[i]);
// 			printf("The quantity of the book is %d\n",quantities[i]);
// 			printf("The price of the book is %.2f\n",prices[i]);
// 		}
//         else{
//             printf("Inventory is ok\n");
//         }
// 	}
//     return;
// }
// int main() {
// 	int isbns[100] = {0};
// 	char titles[100][50] = {{""}};
// 	float prices[100] = {0.0};
// 	int quantities[100] = {0};


// 	int Ask;
// 	printf("Enter 1: Adding book details| 2: Processing Sales| 3: Generating Report| 4: Exit\n");
// 	scanf(" %d",&Ask);
// 	while(Ask!=4) {
// 		switch(Ask) {
// 		case 1:
// 			Add_Book(isbns,titles);
// 			break;
// 		case 2:
// 			Process_Sale(isbns,quantities);
// 			break;
// 		case 3:
// 			Report(quantities,isbns,titles,prices);
// 			break;
//         default:
//             break;
// 		}
//         printf("Enter 1: Adding book details| 2: Processing Sales| 3: Generating Report| 4: Exit\n");
// 	    scanf(" %d",&Ask);
// 	}
// 	return 0;
// }