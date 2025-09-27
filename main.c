#include <stdio.h>

void main_menu()
{
    printf("======================================\n"
                 "      Student Management System    \n"
                 "======================================\n"
                 "          1).Add Student              \n"
                 "          2).View Student             \n"
                 "          3).Search Student           \n"
                 "          4).Update/Delete            \n"
                 "          5).Save data to file        \n"
                 "          6).Load Data from file      \n"
                 "          7).Exit                     \n"
                 );
}

int main(void)
{
    main_menu();
    return 0;
}