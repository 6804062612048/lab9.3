#include <stdio.h>
#include <string.h>
int checkLogin(char *login, char *passwd, char *logindb, char *passdb);

int main() {
	char login[5][64]={"user1","user2","user3","user4","user5"};
	char password[5][64]={"pass1","pass2","pass3","pass4","pass5"};
	//implement here
	char inputLogin[64];
    char inputPass[64];
    int found = 0;
    scanf("%s %s", inputLogin, inputPass);
    for(int i=0;i<5;i++){
        if(checkLogin(inputLogin,inputPass,login[i],password[i])){
            found = 1;
            break;
        }
    }
    if(found) {
        printf("Welcome\n");
    } else {
        printf("Incorrect login or password\n");
    }
}
int checkLogin(char *login, char *passwd, char *logindb, char *passdb){
    if(strcmp(login,logindb)==0 && strcmp(passwd,passdb)==0){
        return 1;
    }
    return 0;
}
