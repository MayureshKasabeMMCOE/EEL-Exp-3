#include <stdio.h>
#include <string.h>

int main() {
    char pinCodes[5][10] = {"411001", "400001", "422001", "440001", "416001"};
    char cityNames[5][30] = {"Pune", "Mumbai", "Nashik", "Nagpur", "Kolhapur"};
    float temperatures[5] = {28.5, 31.0, 26.4, 30.2, 29.1};
    char searchPIN[10];
    int found = 0;

    printf("Enter the PIN Code to search: ");
    scanf("%s", searchPIN);

    if (strlen(searchPIN) == 0) {
        printf("Invalid input! PIN Code cannot be empty.\n");
        return 1;
    }

    for (int i = 0; i < 5; i++) {
        if (strcmp(pinCodes[i], searchPIN) == 0) {
            printf("\n-------- City Weather Lookup Result --------\n");
            printf("* PIN Code    : %s *\n", pinCodes[i]);
            printf("* City Name   : %s *\n", cityNames[i]);
            printf("* Temperature : %.1f°C *\n", temperatures[i]);
            printf("--------------------------------------------\n");
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nCity not found in the weather database.\n");
    }

    return 0;
}
