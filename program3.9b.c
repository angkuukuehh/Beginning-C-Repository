/* Program 3.9B XOR switching, encryption */
#include <stdio.h>
#include <string.h>

int main(void)
{
    char key = 'C';
    char sentence[] = "Fibonacci allows converting miles to kms";
    int len = strlen(sentence); 

    // Encoding message (switching bits con XOR)
    printf("encoded message: \n");

    for (int i = 0; i < len; i++)
    {
        sentence[i] = sentence[i] ^ key;
        printf("%c", sentence[i]);
    }
    printf("\n\n");

    // Decoding message
    printf("Decoding message: \n");

    for (int i = 0; i < len; i++)
    {
        sentence[i] = sentence[i] ^ key;
        printf("%c", sentence[i]);
    }

    return 0;
}
