# include <stdio.h>
int main()
{ 
    int num = 1;
    int *ptr = &num;
    printf("%c\n",*ptr);
    if (sizeof(int) == sizeof(num)) {
        printf("Pointer is pointing to an int type.\n");
    } else {
        printf("Pointer is NOT pointing to an int type.\n");
    }

    /*char num='a';;
    int *ptr;
    ptr=&num;
    printf("%p\n",ptr);
    printf("%p\n",(ptr+1));
    printf("%ld\n",((char*)(ptr+1) - (char*)ptr));
    if(((char*)(ptr+1) - (char*)ptr)==sizeof(int))
    {
        printf("Yes , it points");
    }else{
        printf("No , it don't point .");
    }*/
   return 0;
}

/*
#include <stdio.h>

typedef enum { TYPE_INT, TYPE_CHAR } TypeTag;

typedef struct {
    void *ptr;     // generic pointer
    TypeTag type;  // type information
} TypedPointer;

int main() {
    char num = '1';
    int val = 42;

    TypedPointer p1 = { &num, TYPE_CHAR }; // we know it's a char
    TypedPointer p2 = { &val, TYPE_INT };  // we know it's an int

    // Check p1
    if (p1.type == TYPE_INT) {
        printf("p1 points to int with value %d\n", *(int*)p1.ptr);
    } else {
        printf("p1 does NOT point to int (it points to char '%c')\n", *(char*)p1.ptr);
    }

    // Check p2
    if (p2.type == TYPE_INT) {
        printf("p2 points to int with value %d\n", *(int*)p2.ptr);
    } else {
        printf("p2 does NOT point to int\n");
    }

    return 0;


}*/
