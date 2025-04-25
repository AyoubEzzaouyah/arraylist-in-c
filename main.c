
#include <stdio.h>
#include "arraylist.h"

int main(int argc, char *argv[])
{
    ArrayList *list = create_arraylist(TYPE_INT);
    printf("The length of the ArrayList is %d\n", list->length);
    int i;
    int element = 6;
    arraylist_add(list, &element);
    for (i = 0; i < 12; i++)
    {
        arraylist_add(list, &i);
    }
    printf("The Capacity of the ArrayList is %d\n", list->capacity);
    arraylist_remove(list, 3);
    arraylist_remove(list, 3);
    arraylist_remove(list, 3);
    arraylist_remove(list, 3);
    arraylist_remove(list, 3);
    arraylist_remove(list, 3);
    arraylist_remove(list, 3);
    arraylist_remove(list, 3);
    arraylist_insert(list, 3, &element);
    printf("The length of the ArrayList is %d\n", list->length);
    printf("=============================================\n");
    for (i = 0; i < list->length; i++)
    {
        printf("%d\n", ((int *)list->data)[i]);
    }
    printf("=============================================\n");
    printf("The length of the ArrayList is %d\n", list->length);
    printf("The Capacity of the ArrayList is %d\n", list->capacity);
    delete_arraylist(list);
    return 0;
}