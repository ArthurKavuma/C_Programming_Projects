#include <stdio.h>
#include <string.h>

int main() {
    // Declare character arrays (strings) to store user input
    char noun[50];
    char verb[50];
    char adjective1[50];
    char adjective2[50];
    char adjective3[50];

    // --- Collect Inputs ---

    printf("Enter an adjective: ");
    // Standard, correct usage of fgets
    fgets(adjective1, sizeof(adjective1), stdin);

    printf("Enter a noun: ");
    fgets(noun, sizeof(noun), stdin);

    printf("Enter an adjective: ");
    fgets(adjective2, sizeof(adjective2), stdin);

    printf("Enter a verb: ");
    fgets(verb, sizeof(verb), stdin);

    printf("Enter an adjective: ");
    fgets(adjective3, sizeof(adjective3), stdin);

    // --- Generate and Display the Story ---
    printf("\n*** Your Mad Libs Story ***\n\n");

    /*
     * The words will appear on their own lines because fgets
     * captures the newline character ('\n') when you press Enter.
     */
    printf("It was a time of great %s", adjective1);
    printf("There once was a %s", noun);
    printf("who lived in a %s", adjective2);
    printf("house. He decided to %s", verb);
    printf("his %s", adjective3);
    printf("neighbor.\n");

    printf("\n*************************\n");

    return 0;
}
