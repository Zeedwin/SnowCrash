int main(int argc, char **argv)
{
    int i;
    i = 0;
    char *str;
    if(argc != 2)
    {
        printf("Wrong number of args (2)\n");
        return 1;
    }
    str = argv[1];
    while(*str)
    {
        printf("%c", *str - i);
        i++;
        str++;
    }
    printf("\n");
    return 0;
}

