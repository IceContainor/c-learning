#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>

typedef struct Player_info {
    char name[31];
    char password[31];
    int gold;
    int level;
    struct Player_info *next;
} Player_info;                      ///构建玩家信息,包括账号昵称和密码,以及对应的等级,金币

int main(void) {

    int choice;
    Player_info *head = NULL;   ///链表的头指针
    Player_info *tail = NULL;   ///链表的尾指针
    Player_info *curr = NULL;   ///当前指针

    FILE *player_info = fopen("player_info.txt", "r");      ///从文件里读取信息
    if (player_info == NULL) {
        head = NULL;
        tail = NULL;
    }

    else {
        char buffer[100];
        while (fgets(buffer, sizeof(buffer), player_info) != NULL) {
            Player_info *player = (Player_info *)malloc(sizeof(Player_info));
            if (player == NULL) {
                printf("Memory can't be allocated!");
                return -1;
            }
            if (sscanf(buffer, "%s %s %d %d", player->name, player->password, &player->gold, &player->level) == 4) {
                player->next = NULL;
                if (head == NULL) {
                    head = player;
                    tail = player;
                }
                else {
                    tail->next = player;
                    tail = player;
                }
            }
            else {
                free(player);
            }
        }
    }                                                           ///把信息存入链表

    while(1) {

        printf("Welcome to XXXX, what do you wan't to do today?\n(1.sign in  2.Not a membership? sign up!  3.exit)");
        scanf("%d", &choice);

        if (choice == 1){              ///sign in
            if (head == NULL) {
                printf("No account infomation!\n\n");
            }
            else {
                char user_name[31];
                printf("Please enter the user name:");
                scanf("%s", user_name);
                curr = head;
                int is_found = 0;
                while (curr != NULL) {
                    if (strcmp(curr->name, user_name) == 0) {
                        is_found =1;
                        char user_passward[31];
                        int login_success=0;

                        printf("Pleaser enter the passward:");
                        for (int i=0;i<3;i++) {
                            scanf("%s", user_passward);
                            if (strcmp(user_passward, curr->password) == 0) {
                                printf("WELCOM, %s\n\n", curr->name);
                                login_success =1;
                                break;
                            }
                            else {
                                printf("Passward not correct!\n");
                            }
                        }
                        if (!login_success) {
                            printf("Forget the passward?Please refind your passward or sing up a new account！");
                        }
                        break;
                        curr = curr->next;
                    }

                }

            }
        }
        else if (choice == 2) {         ///sign up
            Player_info *new_player = (Player_info *)malloc(sizeof(Player_info));
            if (new_player == NULL) {
                printf("Memory can't be allocated!\n\n");
            }
            else {
                getchar();
                printf("Enter your nickname(no more than 30 words:)");
                scanf("%s", new_player->name);
                printf("Enter your passward:(no more than 30 words:)");
                scanf("%s", new_player->password);
                new_player->gold = 0;
                new_player->level = 0;
                new_player->next = NULL;
                if (head == NULL) {
                    head = new_player;
                    tail = new_player;
                }
                else {
                    tail->next = new_player;
                    tail = new_player;                  ///创建链表
                }
            }
            printf("\n");
        }

        else if (choice == 3) {         ///save & exit
            curr = head;
            player_info = fopen("player_info.txt", "w");
            int count = 0;
            if (head != NULL) {
                while (curr != NULL) {
                    fprintf(player_info, "%s %s %d %d\n", curr->name, curr->password, curr->gold, curr->level);
                    curr = curr->next;
                }
            }
            fclose(player_info);                    ///保存链表到文件
            printf("See you next time!\n\n");
            sleep(3);
            break;                  ///退出程序
        }

        else {
            printf("Please enter a valid choice!");
        }
    }

    return 0;
}
