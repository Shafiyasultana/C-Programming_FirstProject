#include<stdio.h>
#include<stdlib.h>
#include"array.h"
int main()
{
    int choice;
    while(1)
    {
        printf("1.Insert Demo\n");
        printf("2.Delete Demo\n");
        printf("3.Linear Search Demo\n");
        printf("4.Sorted Demo\n");
        printf("5.Merge Demo\n");
        printf("6.Updation Demo\n");
        printf("7.Calloc Demo\n");
        printf("8.Malloc Demo\n");
        printf("9.Realloc Demo\n");
        printf("10.Exit\n");


        printf("Enter the choice\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:insertDemo();break;
            case 2:deleteDemo();break;
            case 3:linearSearchDemo();break;
            case 4:sortedDemo();break;
            case 5:mergeDemo();break;
            case 6:updationDemo();break;
            case 7:callocDemo ();break;
            case 8:mallocDemo();break;
            case 9:reallocDemo();break;

            case 10:exit;
        }


    }

}
