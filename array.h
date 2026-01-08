int insert_last(int array[],int length)
{

    int item;
    printf("\n Enter New Item : ");
    scanf("%d",&item);
    array[length] =item;
    return length = length + 1;
}

int insert_specific(int array[],int length,int pos)
{
    int item;
    printf("\n Enter New Item : ");
    scanf("%d", &item);

    for(int i = length-1;i>=pos;i--)
    {
        array[i+1]=array[i];
    }

    array[pos]=item;
    return length +1;
}


    void display_array(int array[],int length)
    {   
        printf("\n");
        for (int i = 0; i < length; i++)
        {
            printf("%d",array[i]);
        }

    }
