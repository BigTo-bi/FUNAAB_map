#include<stdio.h>
int main()
{
    int destination;


    do
    {
        printf("====================\n");
        printf("=    campus map    =\n");
        printf("====================\n");
        printf("1. Ceremonial building\n");
        printf("2. Medical center\n");
        printf("3. Motion ground\n");
        printf("4. Senat building\n");
        printf("5. Lecture hall1\n");
        printf("6. Lecture hall2\n");
        printf("7. Lecture hall3\n");
        printf("8. Hostel\n");
        printf("0. Exit\n");
        

        printf("Enter building number: ");
        scanf("%d", &destination);

        switch (destination)
        {
        case 1:
            printf("\nCeremonial building\n");
            printf("From the school gate walk straight forward for about 200 meters\n");
            printf("Then turn right for about 100 meters\n");
            printf("You have reached your destination.\n");
            break;

        case 2:
            printf("\n Medical center\n");
            printf("From the school gate walk straight forward for about 1200 meters\n");
            printf("The medical center is the big build on your left\n");
            printf("You have reached your destination.\n");
            break;

        case 3:
            printf("\nMotion Ground\n");
            printf("From the school gate walk straight forward for about 1800 meters\n");
            printf("You have reached your destination.\n");
            break;

        case 4:
            printf("\nSenate building\n");
            printf("From the school gate walk straight forward for about 1800 meters\n");
            printf("Then turn right for about 100 meters\n");
            printf("The Senate building is the big building on the left\n");
            printf("You have reached your destination.\n");
            break;

        case 5:
            printf("\nLecture hall1\n");
            printf("From the school gate walk straight forward for about 1800 meters\n");
            printf("Then turn left for about 500 meters\n");
            printf("Lecture hall1 is the building on your left\n");
            printf("You have reached your destination.\n");
            break;

        case 6:
            printf("\nLecture hall2\n");
            printf("From the school gate walk straight forward for about 1800 meters\n");
            printf("Then turn left for about 500 meters\n");
            printf("Then turn right for another 200 meters\n");
            printf("Lecture hall2 is the building on your left\n");
            printf("You have reached your destination.\n");
            break;

        case 7:
            printf("\nLecture hall3\n");
            printf("From the school gate walk straight forward for about 1800 meters\n");
            printf("Then turn left for about 500 meters\n");
            printf("Then turn right for another 200 meters\n");
            printf("Then turn right again for about 100 meters\n");
            printf("Lecture hall3 is the building on your left\n");
            printf("You have reached your destination.\n");
            break;

        case 8:
            printf("\nHostel block\n");
            printf("From the school gate walk straight forward for about 1800 meters\n");
            printf("Then turn left for about 500 meters\n");
            printf("Then turn right for another 500 meters\n");
            printf("Then turn left for about 200 meters\n");
            printf("You have reached your destination.\n");
            break;

        case 0:
            printf("\nExit\n");
            break;
        
        default:
        printf("Invalid option!, Try again\n");
            break;
        }
        
    } while (destination != 0);
    

    return 0;
}