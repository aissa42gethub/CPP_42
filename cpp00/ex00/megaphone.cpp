#include <iostream>
#include <string>

int get_len(char *str)
{
    int len = 0;
    while(str[len])
        len++;
    return (len);
}


char* to_upper_case(char* low_str, int len)
{
    int i = 0;
    char* output = new char[len + 1];

    while (i < len)
    {
        if (low_str[i] >= 'a' && low_str[i] <= 'z')
            output[i] = low_str[i] - ('a' - 'A');
        else
            output[i] = low_str[i];
        i++;
    }

    output[len] = '\0';
    return output;
}


int main(int ac, char **av)
{
    if(ac < 2)
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
    else
    {
        int i = 1;
        int len = 0;
        
        while(i <= ac - 1)
        {
            len = get_len(av[i]);
            char* res = new char[len];
            
            res = to_upper_case(av[i], len);
            std::cout << res;
            if(i == ac - 1)
                std::cout << std::endl;
            delete(res);
            i++;
        }
    }

}