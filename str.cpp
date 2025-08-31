#include "strextra.h"


int find(const char* look, char word) {
    if (!look) return -1;
    for (int i = 0; look[i] != '\0'; i++) {
        if (look[i] == word) return i;
    }
    return -1;
}


int find(const char* look, const char* letter) {
    if (!look || !letter) return -1;
    if (letter[0] == '\0') return 0;

    for (int i = 0; look[i] != '\0'; i++) {
        int j = 0;
        while (letter[j] != '\0' && look[i + j] == letter[j]) {
            j++;
        }
        if (letter[j] == '\0') return i; 
    }
    return -1;
}