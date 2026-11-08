/* Q140: Define a struct with enum Gender and print the person's gender. */
#include <stdio.h>
enum Gender { MALE, FEMALE, OTHER };
struct Person {
    char name[50];
    enum Gender gender;
};
int main(void) {
    struct Person person;
    char choice;
    if (scanf("%49s %c", person.name, &choice) != 2)
        return 1;
    if (choice == 'M' || choice == 'm')
        person.gender = MALE;
    else if (choice == 'F' || choice == 'f')
        person.gender = FEMALE;
    else if (choice == 'O' || choice == 'o')
        person.gender = OTHER;
    else
        return 1;
    printf("%s: %s\n", person.name,
           person.gender == MALE     ? "Male"
           : person.gender == FEMALE ? "Female"
                                     : "Other");
    return 0;
}
