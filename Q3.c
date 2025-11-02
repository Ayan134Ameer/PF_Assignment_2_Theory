#include <stdio.h>

void Update(int Grid_Array[][2]){
    int Row, Column, Bit_no, Set;
    printf("Enter row number (0 or 1)\n");
    scanf("%d",&Row);
    printf("Enter column number (0 or 1)\n");
    scanf("%d",&Column);
    printf("Enter the bit number (0 for Power, 1 for Overload, 2 for Maintenance)\n");
    scanf("%d",&Bit_no);
    printf("Set it to (1 = turn on / 0 = turn off)\n");
    scanf("%d",&Set);

    if(Row>=0 && Row<=1 && Column>=0 && Column<=1 && Bit_no>=0 && Bit_no<=2){
        if(Set==1){
            Grid_Array[Row][Column] |= (1 << Bit_no);
            printf("Bit %d at [%d][%d] turned ON\n",Bit_no,Row,Column);
        }
        else if(Set==0){
            Grid_Array[Row][Column] &= ~(1 << Bit_no);
            printf("Bit %d at [%d][%d] turned OFF\n",Bit_no,Row,Column);
        }
        else{
            printf("Invalid input, only 1 or 0 allowed\n");
        }
    }
    else{
        printf("Invalid position or bit number, try again\n");
    }
}

void Report(int Grid_Array[][2]){
    int Row, Column;
    printf("Enter the row number (0 or 1)\n");
    scanf("%d",&Row);
    printf("Enter the column number (0 or 1)\n");
    scanf("%d",&Column);

    if(Row<0 || Row>1 || Column<0 || Column>1){
        printf("Invalid grid location, try again.\n");
        return;
    }

    int bit0 = (Grid_Array[Row][Column] >> 0) & 1;
    int bit1 = (Grid_Array[Row][Column] >> 1) & 1;
    int bit2 = (Grid_Array[Row][Column] >> 2) & 1;

    printf("\n--- Sector Report (%d,%d) ---\n",Row,Column);
    printf("Binary value: %d%d%d\n", bit2, bit1, bit0);
    printf("Power Status: %s\n", bit0 ? "ON" : "OFF");
    printf("Overload Warning: %s\n", bit1 ? "YES" : "NO");
    printf("Maintenance Required: %s\n", bit2 ? "YES" : "NO");
    printf("------------------------------\n\n");
}

void Run_System_Diagnostics(int Grid_Array[][2]){
    int total_overload = 0;
    int total_maintenance = 0;

    printf("\nRunning full grid check... please wait\n");

    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            int overload = (Grid_Array[i][j] >> 1) & 1;
            int maintenance = (Grid_Array[i][j] >> 2) & 1;
            if(overload == 1)
                total_overload++;
            if(maintenance == 1)
                total_maintenance++;
        }
    }

    printf("\n===== SYSTEM DIAGNOSTIC REPORT =====\n");
    printf("Total Sectors: 4\n");
    printf("Sectors Overloaded: %d\n", total_overload);
    printf("Sectors Requiring Maintenance: %d\n", total_maintenance);
    printf("====================================\n\n");
}

int main(){
    int Grid_Array[2][2] = {{0b010,0b101},{0b011,0b110}};
    int Ask;

    printf("Power Grid Monitoring System (Mini Version)\n");
    printf("=============================================\n");

    printf("1 -> Update Sector Status\n");
    printf("2 -> Generate Sector Report\n");
    printf("3 -> Run System Diagnostics\n");
    printf("0 -> Exit Program\n");
    printf("=============================================\n");

    printf("Enter your choice: ");
    scanf("%d",&Ask);

    while(Ask != 0){
        switch(Ask){
            case 1:
                Update(Grid_Array);
                break;
            case 2:
                Report(Grid_Array);
                break;
            case 3:
                Run_System_Diagnostics(Grid_Array);
                break;
            default:
                printf("Wrong choice entered, try again.\n");
                break;
        }
        printf("Enter next choice (1/2/3 or 0 to exit): ");
        scanf("%d",&Ask);
    }

    printf("Program Ended Successfully.\n");
    return 0;
}



































// #include <stdio.h>
// // void Update(int Grid_Array[][3]);
// // void Report(int Grid_Array[][3]);
// void Update(int Grid_Array[][3]){
//     int Sector_No;
//     int Column_No;
//     int Set;
//     printf("Enter the Sector No\n");
//     scanf(" %d",&Sector_No);
//     printf("Enter the column no\n");
//     printf("1st Column represents the Maintenance Required| 2nd Column represents the Overload Warning| 3rd Column represents the Power Status\n");
//     scanf(" %d",&Column_No);
//     printf("Either change the value of set to 1 or 0\n");
//     scanf(" %d",&Set);
//     if (Sector_No<=3 && Sector_No>=1 && Column_No<=3 && Column_No>=1)
//     {
//         Grid_Array[Sector_No-1][Column_No-1] = Set;
//         printf("Status updated successfully\n");
//     }
//     else{
//         printf("Invalid Coordinates\n");
//     }
//     return;
// }
// void Report(int Grid_Array[][3]){
//     int Sector_No;
//     printf("Enter the sector number of which you want to generate the report of\n");
//     scanf(" %d",&Sector_No);
//     for (int i = 2; i>=0  ; i--)
//     {
//         if (i==2)
//         {
//             printf("Power Status is: ");
//             if (Grid_Array[Sector_No-1][i]==0)
//             {
//                 printf("Off \n");
//             }
//             else{
//                 printf("Onn \n");
//             }
//         }
//         else if (i==1)
//         {
//             printf("Overload warning: ");
//             if (Grid_Array[Sector_No-1][i]==0)
//             {
//                 printf("Yes \n");
//             }
//             else{
//                 printf("No \n");
//             }
            
//         }
//         else if (i==0)
//         {
//             printf("Maintenance Required: ");
//             if (Grid_Array[Sector_No-1][i]==0)
//             {
//                 printf("Yes \n");
//             }
//             else{
//                 printf("No \n");
//             }
            
//         }
//     }
//     return;
// }
// int main(){
//     int Grid_Array[3][3] = {{0,1,0},{0,0,1},{1,1,1}}; 
//     //3rd Column represents the Power Status at index j=2                                             
//     //2nd Column represents the Overload Warning at index j=1                                            
//     //1st Column represents the Maintenance Required at index j=0 
//     // i = 0 represents the 1st sector
//     // i = 1 represents the 2nd sector
//     // i = 3 represents the 3rd sector

//     // Operator Interface
//     int Ask;
//     printf("What do you want to do\n");
//     printf("To Update the Status press 1\n");
//     printf("To Generate Report press 2\n");
//     scanf(" %d",&Ask);
//     while(Ask!=0){
//         switch (Ask)
//         {
//         case 1:
//             Update(Grid_Array);
//             //Call the function Update()
//             break;
//         case 2:
//             Report(Grid_Array);
//             //Call the function Generate_Report()
//             break;
//         default:
//             printf("Invalid Choice\n");
//             break;
//         }
//         printf("Enter 1 or 2\n");
//         scanf(" %d",&Ask);

//     }
// }
