#include <stdlib.h>

typedef struct {
    int id;
    char name[32];
} User;

void faulty_function(User* user) {
    user->id = 100;
}

int main() {
    User* user = NULL; 
    
    faulty_function(user);
    
    return 0;
}
