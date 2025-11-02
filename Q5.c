#include <stdio.h>
#include <string.h>

void encodeMessage(char message[]){
    int i,len;
    char temp;
    len = strlen(message);
    for(i=0;i<len/2;i++){
        temp = message[i];
        message[i] = message[len-1-i];
        message[len-1-i] = temp;
    }
    for(i=0;i<len;i++){
        message[i] ^= (1<<1);
        message[i] ^= (1<<4);
    }
    printf("Encoded Message: %s\n",message);
}

void decodeMessage(char message[]){
    int i,len;
    char temp;
    len = strlen(message);
    for(i=0;i<len;i++){
        message[i] ^= (1<<1);
        message[i] ^= (1<<4);
    }
    for(i=0;i<len/2;i++){
        temp = message[i];
        message[i] = message[len-1-i];
        message[len-1-i] = temp;
    }
    printf("Decoded Message: %s\n",message);
}

int main(){
    char message[200];
    int choice;
    while(1){
        printf("\n1. Encode Message\n");
        printf("2. Decode Message\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        getchar();
        switch(choice){
            case 1:
                printf("Enter message to encode: ");
                fgets(message,200,stdin);
                message[strcspn(message,"\n")] = '\0';
                encodeMessage(message);
                break;
            case 2:
                printf("Enter message to decode: ");
                fgets(message,200,stdin);
                message[strcspn(message,"\n")] = '\0';
                decodeMessage(message);
                break;
            case 0:
                printf("Exiting program\n");
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
