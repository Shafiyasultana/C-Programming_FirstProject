void insertDemo();
void deleteDemo();
void linearSearchDemo();
void sortedDemo();
void mergeDemo();
void updationDemo();
void callocDemo ();
void mallocDemo();
void reallocDemo();

void insertDemo()
{
    int *ptr,limit,i,element=0,position;
    printf("Enter the limit\n");
    scanf("%d",&limit);
    ptr=(int *)calloc(limit,sizeof(int));
    printf("Enter the %d elements\n",limit);
    for(i=0;i<limit;i++)
    {
        scanf("%d",(ptr+i));
    }
    printf("Enterd element \n");
    for(i=0;i<limit;i++)
    {
        printf("%d\n",*(ptr+i));
    }
    printf("Enter the element you want to insert\n");
    scanf("%d",&element);
    printf("Enter the position \n");
    scanf("%d",&position);
    for(i=limit;i>position-1;i--)
    {
       *(ptr+i)=*(ptr+(i-1));
    }
    ptr[position-1]=element;
    printf("After insert the Array elements is\n");
    for(i=0;i<limit+1;i++)
    {
        printf("%d\n",*(ptr+i));
    }
}
void deleteDemo()
{
    int *a,limit,i,element=0,position;
    printf("Enter the limit\n");
    scanf("%d",&limit);
    a=(int *)calloc(limit,sizeof(int));
    printf("Enter the %d elements\n",limit);
    for(i=0;i<limit;i++)
    {
        scanf("%d",(a+i));
    }
    printf("Enterd elements\n");
    for(i=0;i<limit;i++)
    {
        printf("%d\n",*(a+i));
    }
    printf("Enter the element you need to delete\n");
    scanf("%d",&element);
    printf("Enter the position\n");
    scanf("%d",&position);
    for(i=position-1;i<limit;i++)
    {
        *(a+i)=*(a+(i+1));
    }
    limit--;
    printf("After deleting the Array element\n");
    for(i=0;i<limit;i++)
    {
        printf("%d\n",*(a+i));
    }

}
void linearSearchDemo()
{

    int *ptra,size,elementFound=0,i,element;
    printf("Enter the size of array\n");
    scanf("%d",&size);
    ptra = (int *)calloc(sizeof(int),size);

    printf("Enter %d elements\n",size);
    for(i=0;i<size;i=i+1)
    {
        scanf("%d",(ptra+i));
    }
    printf("Enter the element to search\n");
    scanf("%d",&element);
    for(i=0;i<size;i=i+1)
    {
        if(element == *(ptra+i))
        {
            elementFound = 1;
            break;
        }
    }
    if(elementFound)
    {

        printf("Element found at %d position\n",i+1);
    }
    else
    {
        printf("Element not found\n");
    }


}
void sortedDemo()
{
    int *a,limit,i,j,temp;
    printf("Enter the limit\n");
    scanf("%d",&limit);
    a=(int *)calloc(limit,sizeof(int));
    printf("Enter the %d elements\n",limit);
    for(i=0;i<limit;i++)
    {
        scanf("%d",(a+i));
    }
    for(i=0;i<limit-1;i++)
    {
        for(j=0;j<limit-1;j++)
        {
           if(*(a+j) > *(a+(j+1)))
           {
               temp=*(a+j);
                *(a+j)=*(a+(j+1));
                *(a+(j+1))=temp;


           }
        }
    }
    printf("Sorted array\n");
    for(i=0;i<limit;i++)
    {
        printf("%d\n",*(a+i));
    }
}
void mergeDemo()
{
    int *a,*b,alimit,blimit,i;
    printf("Enter the size of a array\n");
    scanf("%d",&alimit);
    a=(int *)calloc(sizeof(int),alimit);
    printf("Enter the size of b array\n");
    scanf("%d",&blimit);
    b=(int *)calloc(sizeof(int),blimit);
    printf("Enter the %d elements for a array\n",alimit);

    for(i=0;i<alimit;i++)
    {
        scanf("%d",(a+i));
    }
    printf("Enter the %d elements for b array\n",blimit);
    for(i=0;i<blimit;i++)
    {
        scanf("%d",(b+i));
    }
    a=(int *)realloc(a,blimit);
    for(i=0;i<blimit;i++)
    {
        *(a+alimit)=*(b+i);
        alimit++;
    }
    printf("Array after merging the array elements\n");
    for(i=0;i<alimit;i++)
    {
        printf("%d\n",*(a+i));
    }
}
void updationDemo()
{

    int *ptr,limit,i,element=0,position;
    printf("Enter the size\n");
    scanf("%d",&limit);
    ptr=(int *)calloc(limit,sizeof(int));
    printf("Enter the %d elements\n",limit);
    for(i=0;i<limit;i++)
    {
        scanf("%d",(ptr+i));

    }
    printf("Enter the element you want insert\n");
    scanf("%d",&element);
    printf("Enter the position \n");
    scanf("%d",&position);
    ptr[position-1]=element;
    printf("After upadation the elements is \n");
    for(i=0;i<limit;i++)
    {
        printf("%d\n",*(ptr+i));
    }
}
void callocDemo ()
{
    int i, size, *ptr;
    printf ("Enter the size of elements\n");
    scanf ("%d", &size);
    ptr= (int *) calloc (sizeof(int), size);
    printf("Enter the %d elements\n",size);
    for(i=0;i<size;i++)
    {
    scanf("%d",(ptr+i));
    }
    printf("Entered elements with their address\n");
    for(i=0;i<size;i++)
    {
    printf("%u-%d\n",(ptr+i),*(ptr+i));
    }
}
void mallocDemo()
{
    int i,size,*ptr;
    printf("Enter the size of array elements\n");
    scanf("%d",&size);
    ptr=(int)malloc(sizeof(int));
    printf("Enter the %d elements\n",size);
    for(i=0;i<size;i++)
    {
    scanf("%d",(ptr+i));
    }
    printf("Entered elements with their address\n");
    for(i=0;i<size;i++)
    {
    printf("%u-%d\n",(ptr+i),*(ptr+i));
    }

}
void reallocDemo()
{
    int size,i,*ptr,resize;
    printf("Enter the size of array elements\n");
    scanf("%d",&size);
    ptr=(int *)calloc(sizeof(int),size);
    printf("Enter the %d elements\n",size);
    for(i=0;i<size;i++)
    {
    scanf("%d",(ptr+i));
    }
    printf("Entered elements\n");
    for(i=0;i<size;i++)
    {
    printf("%d\n",*(ptr+i));
    }
    printf("Enter number of extra elements u need\n");
    scanf("%d",&resize);
    printf("Enter %d elements\n",resize);
    for(i=size;i<size+resize;i++)
    {
    scanf("%d",(ptr+i));
    }
    printf("Enter the extra elements\n");
    for(i=0;i<size+resize;i++)
    {
    printf("%d\n",*(ptr+i));
    }
}
