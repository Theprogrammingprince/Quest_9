int hidenp(char* param_1, char* param_2)
{
    int s1_index = 0;

    for (int s2_index = 0; param_2[s2_index] != '\0'; s2_index++)
    {

        if (param_2[s2_index] == param_1[s1_index])
        {
            s1_index++;
            
            if (param_1[s1_index] == '\0')
            {

                return 1;
            }
        }
    }
    if (param_1[s1_index] == '\0')
    {
        return 1;
    }
    return 0;
}