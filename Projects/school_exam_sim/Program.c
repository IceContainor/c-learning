#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct phones {
    char make[50];
    char model[50];
    int price;
    struct phones *next;
} Phones;           ///构建结构体

int main()
{
    int options; ///声明
    void line(void);///分割线
    void CalculateAreaRectangles();///函数1声明
    void ConvertSecondsToHoursMinutesSeconds(int x);///函数2声明
    void PrintCircle();///函数3声明
    void CalculateAreaTriangleWithUserInput(int x1, int y1, int x2, int y2, int x3, int y3);///函数4声明
    void ConvertNumberToWord(int a);///函数5声明
    int CorrectFormat(int y, int m, int d);///函数6声明
    void ReverseDigits(int n);///函数7声明
    int FindHCF_LCM(int a, int b);///函数8声明
    void CheckRepeatedDigits(int n);///函数9声明
    void ComputeCompoundInterest(int a, int b);///函数10声明
    void is_prime(int n);///函数11声明
    ///函数12用到的声明如下
    Phones* read_list(void);
    void write_list(Phones *head);
    Phones* insert_model(Phones *head);
    Phones* remove_make(Phones *head);
    Phones* remove_model(Phones *head);
    Phones* update_price(Phones *head);
    void print_list(Phones *head);

    printf("<menu>_____________________________________________________________________________________________\n\n");
    printf("0. Exit\n");
    printf("1. Calculate Area Rectangles\n");
    printf("2. Convert Seconds To Hours,Minutes,Seconds\n");
    printf("3. Print Circle\n");
    printf("4. Calculate Area Triangle With User Input\n");
    printf("5. Convert Number To Word\n");
    printf("6. Compare Dates\n");                                                ///打印菜单
    printf("7. Reverse Digits\n");
    printf("8. Find HCF_LCM\n");
    printf("9. Check Repeated Digits\n");
    printf("10. Compute Compound Interest\n");
    printf("11. Check If Prime\n");
    printf("12. Linked List File Memory Operations\n\n");
    line();

    while (1){         ///程序循环体

        printf("What's your option?");                                          ///获取用户选项
        scanf("%d", &options);
        printf("\n");

        if (options==0){                                                               ///option = 0
            break;
        }                                                   ///option=0

        else if (options==1){                                                               ///option =1
            CalculateAreaRectangles();
            line();
        }

        else if (options==2){                                                               ///option =2
            int seconds;
            printf("Enter a number:");
            scanf("%d", &seconds);///Get times
            ConvertSecondsToHoursMinutesSeconds(seconds);
            line();
        }

        else if (options==3){                                                              ///option =3
            PrintCircle();
            line();
        }

        else if (options==4){                                                              ///option =4
            int x1, y1, x2, y2, x3, y3;
            printf("Enter 3 coordinates(Form as follows: x1 y1 x2 y2 x3 y3):");
            scanf("%d %d %d %d %d %d", &x1, &y1, &x2, &y2, &x3, &y3);///Get coordinates
            CalculateAreaTriangleWithUserInput(x1, y1, x2, y2, x3, y3);
            line();
        }

        else if (options==5){                                                              ///option=5
            int input, count=1;
            printf("Enter a number:(between -999 and 999)\n");
            while (count==1){
                scanf("%d", &input);
                if ((input>= (-999)) && (input<=999)){
                    break;
                }
                else{printf("This number can't be used.Enter another number.\n");}
            }
            ConvertNumberToWord(input);
            line();
        }

        else if (options==6){                                                              ///option=6
            int count=0;
            int dd1=0, mm1=0, yyyy1=0;
            while (count !=1){
                printf("Enter first date:");
                scanf("%d %d %d", &dd1, &mm1, &yyyy1);
                count = CorrectFormat(yyyy1, mm1, dd1);
            }

            count = 0;
            int dd2=0, mm2=0, yyyy2=0;
            while (count !=1){
                printf("Enter second date:");
                scanf("%d %d %d", &dd2, &mm2, &yyyy2);
                count = CorrectFormat(yyyy2, mm2, dd2);
            }

            count = 0;
            int dd3=0, mm3=0, yyyy3=0;
            while (count !=1){
                printf("Enter first date:");
                scanf("%d %d %d", &dd3, &mm3, &yyyy3);
                count = CorrectFormat(yyyy3, mm3, dd3);
            }

            int yyyy=yyyy1, mm=mm1, dd=dd1;
            if ( yyyy2>yyyy || ( yyyy2==yyyy && mm2>mm ) || ( yyyy2==yyyy && mm2==mm && dd2 > dd)){
                yyyy=yyyy2;
                mm=mm2;
                dd=dd2;
            }
            if ( yyyy3>yyyy || ( yyyy3==yyyy && mm3>mm ) || ( yyyy3==yyyy && mm3==mm && dd3 > dd)){
                yyyy=yyyy3;
                mm=mm3;
                dd=dd3;
            }
            printf("The latest date is : %d %d %d\n\n", yyyy, mm, dd);
            line();
        }

        else if (options==7){                                                              ///option=7
            int origin_num=0;
            printf("Enter a number:");
            scanf("%d", &origin_num);
            printf("The origin number is %d", origin_num);
            ReverseDigits(origin_num);
            line();
        }

        else if (options==8){                                                              ///option=8
            int a, b, c, a_b, LCM;
            printf("Enter three numbers:");
            scanf("%d %d %d", a, b, c);
            a_b = FindHCF_LCM(a, b);
            if (a_b==0) {a_b=1;}
            LCM = FindHCF_LCM(a_b, c);
            printf("The LCM of three numbers is %d\n\n", LCM);
            line();
        }

        else if (options==9){                                                              ///option=9
            int num;
            printf("Enter a number:");
            scanf("%d", &num);
            CheckRepeatedDigits(num);
            line();
        }

        else if (options==10){                                                            ///option=10
            int funds=100, interest_rate, year;
            printf("Enter initial interest rate: ");
            scanf("%d", &interest_rate);
            printf("Enter number of years: \n");
            scanf("%d", &year);
            ComputeCompoundInterest(interest_rate, year);
            line();
        }

        else if (options==11){                                                            ///option=11
            int user;
            printf("Enter a number:");
            scanf("%d", &user);
            is_prime(user);
            line();
        }

        else if (options==12){                                                            ///option=12
            Phones *head = read_list();    ///1.读取或创建链表
            write_list(head);             ///2.把链表写入文件
            head = insert_model(head);      ///3.插入新节点
            head = remove_make(head);       ///4.删除make
            head = remove_model(head);      ///5.删除model
            head = update_price(head);     ///6.改变价格
            print_list(head);       ///打印链表内容
            line();

        }

        else {printf("Please enter a valid number!");}

    }
    printf("See you next time!\n");
    return 0;
}

void line(void){printf("___________________________________________________________________________________________________\n");}     ///换行

void CalculateAreaRectangles(){                         ///函数1
    int length1, height1, area1;
    int length2, height2, area2;
    int length3, height3, area3;
    printf("Enter length of rectangle 1 :"); ///get lenghth
    scanf("%d", &length1);
    printf("Enter height of rectangle 1 :");///get height
    scanf("%d", &height1);
    area1 = length1 * height1;///comput the area
    printf("Enter length of rectangle 2 :"); ///get lenghth
    scanf("%d", &length2);
    printf("Enter height of rectangle 2 :");///get height
    scanf("%d", &height2);
    area2 = length2 * height2;///comput the area
    printf("Enter length of rectangle 3 :"); ///get lenghth
    scanf("%d", &length3);
    printf("Enter height of rectangle 3 :");///get height
    scanf("%d", &height3);
    area3 = length3 * height3;///comput the area
    printf("The area of rectangle 1 of length %d and height %d is %d\n", length1, height1, area1);///out put
    printf("The area of rectangle 2 of length %d and height %d is %d\n", length2, height2, area2);///out put
    printf("The area of rectangle 3 of length %d and height %d is %d\n\n", length3, height3, area3);///out put
}

void ConvertSecondsToHoursMinutesSeconds(int x){        ///函数2
    int h, m, s;
    h =x / 3600;///compute the hours
    m = (x % 3600) / 60;///compute the minutes
    s = x % 60;///compute the seconds
    printf("%d seconds is equivalent to %d hours %d minutes %d seconds\n\n", x, h, m, s);///out put
}

void PrintCircle(){        ///函数3
    int radius, fill_char_code, is_solid;

    printf("Enter radius: ");
    scanf("%d", &radius);
    printf("Enter fill character (0 for '*', 1 for '#'): ");
    scanf("%d", &fill_char_code);
    printf("Enter fill indicator (0 for hollow, 1 for solid): ");
    scanf("%d", &is_solid);

    // 确定填充字符
    char fill_char = (fill_char_code == 0) ? '*' : '#';

    // 1. 打印上半部分 (包括中间最长的一行)
    // i 从 1 循环到 radius * 2
    for (int i = 1; i <= radius * 2; i++) {
        // 打印前导空格
        for (int space = 0; space < radius * 2 - i; space++) {
            printf(" ");
        }

        // 打印字符和内部的空格
        for (int j = 1; j <= i; j++) {
            if (is_solid == 1) {
                // 实心：每个位置都打印字符
                printf("%c", fill_char);
            } else {
                // 空心：只在第一个和最后一个位置打印字符
                if (j == 1 || j == i) {
                    printf("%c", fill_char);
                } else {
                    printf(" ");
                }
            }
            // 字符之间加一个空格（这是题目示例要求的格式）
            if (j < i) {
                printf(" ");
            }
        }
        printf("\n");
    }

    // 2. 打印下半部分
    // i 从 radius * 2 - 1 递减到 1
    for (int i = radius * 2 - 1; i >= 1; i--) {
        // 打印前导空格
        for (int space = 0; space < radius * 2 - i; space++) {
            printf(" ");
        }

        // 打印字符和内部的空格
        for (int j = 1; j <= i; j++) {
            if (is_solid == 1) {
                // 实心
                printf("%c", fill_char);
            } else {
                // 空心
                if (j == 1 || j == i) {
                    printf("%c", fill_char);
                } else {
                    printf(" ");
                }
            }
            // 字符之间加一个空格
            if (j < i) {
                printf(" ");
            }
        }
        printf("\n");
    }
    printf("\n");
}

void CalculateAreaTriangleWithUserInput(int x1, int y1, int x2, int y2, int x3, int y3){      ///函数4
    float area;
    area = abs(x1*(y2-y3)+x2*(y3-y1)+x3*(y1-y2))/2.0;///Calculate
    printf("The area of the triangle is: %f\n\n", area);///Output
}

void Lab4_exercise3(int User){      ///函数5的辅助函数
    char *Second_Number[10]={"","","twenty","thirty","forty","fifty","sixty","seventy","eighty","ninety"};
    char *Third_Number[10]={"  ","one","two","three","four","five","six","seven","eight","nine"};
    int units = User % 10;
    int tens = User / 10;
    if (User == 10)
        printf("Ten");
    else if (User == 11)
        printf("Eleven");
    else if (User == 12)
        printf("Twelve");
    else if (User == 13)
        printf("Thirteen");
    else if (User == 14)
        printf("Fourteen");
    else if (User == 15)
        printf("Fifteen");
    else if (User == 16)
        printf("Sixteen");
    else if (User == 17)
        printf("Seventeen");
    else if (User == 18)
        printf("Eighteen");
    else if (User == 19)
        printf("Nineteen");
    else{
        printf("%s %s", Second_Number[tens], Third_Number[units]);
    }
}
void ConvertNumberToWord(int a){        ///函数5
    int first_number = a/100, User = a%100, second_number = (a%100)/10, third_number = a %10;
    if (a==0){printf("zero");}
    char *first_N[10]={"", "one ", "two ", "three ", "four ", "five ", "six ", "seven ", "eight ", "nine "};
    printf("%s", first_N[first_number]);
    if (first_number != 0){printf("hundred");}
    if ((first_number !=0) && (second_number!=0) && (third_number !=0)){printf(" and ");}
    Lab4_exercise3(User);
    printf("\n");
}

int CorrectFormat(int y, int m, int d){     ///函数6
    int count = 0;
    if (y%4==0){    ///是闰年
        if (m==2){  ///二月份
            if (d>0&&d<30){count = 1;}
            else {printf("Please Enter an available date\n");}
        }
        else if (m==1||m==3||m==5||m==7||m==8||m==10||m==12){    ///大月
            if (d>0&&d<32){count = 1;}
            else {printf("Please Enter an available date\n");}
        }
        else if (m==4||m==6||m==9||m==11){   ///小月
            if (d>0&&d<31){count = 1;}
            else {printf("Please Enter an available date\n");}
        }
        else {printf("Please Enter an available date\n");}
    }
    else {  ///不是闰年
        if (m==2){  ///二月份
            if (d>0&&d<29){count = 1;}
            else {printf("Please Enter an available date\n");}
        }
        else if (m==1||m==3||m==5||m==7||m==8||m==10||m==12){    ///大月
            if (d>0&&d<32){count = 1;}
            else {printf("Please Enter an available date\n");}
        }
        else if (m==4||m==6||m==9||m==11){   ///小月
            if (d>0&&d<31){count = 1;}
            else {printf("Please Enter an available date\n");}
        }
        else {printf("Please Enter an available date\n");}
    }
    return count;
}

void ReverseDigits(int n){          ///函数7
    int reversed=0;
    while (n>0){
        reversed = reversed * 10+ (n%10);
        n/=10;
    }
    printf("The reverse number is %d\n\n", reversed);
}

int FindHCF_LCM(int a, int b){     ///函数8
    int LCM, max, temp, rest=1;
    if (a>b){
        while (rest != 0){
            rest = a%b;
            temp = b;
            a = temp;
            if (rest != 0){
                b = rest;
            }
            else {
                break;
            }
        }
        LCM = b;
    }
    else if (a==b){
        LCM = a;
    }
    else {
        while (rest != 0){
            rest = b%a;
            temp = a;
            b = temp;
            if (rest != 0){
                a = rest;
            }
            else {
                break;
            }
        }
        LCM = a;
    }
    return LCM;
}

void CheckRepeatedDigits(int n){        ///函数9
    int num_set[10]={0};
    while (n!=0){
        num_set[n%10]++;
        n/=10;
    }
    printf("Digits counts:");
    for (int i=0;i<10;i++){
        if (num_set[i]!=0){
            printf("%d: %d times    ", i, num_set[i]);
        }
    }
    int max_num=0, max_num_times=num_set[0];
    for (int i=1;i<10;i++){
        if (num_set[i] > max_num_times){
            max_num_times = num_set[i];
            max_num = i;
        }
    }
    printf("\n");
    printf("Most repeated digit: %d(%d times)", max_num, max_num_times);
    printf("\n\n");
}

void ComputeCompoundInterest(int a, int b){     ///函数10
    printf("Years");
    int count = a+5;
    for (a;a<count;a++){
        printf("  %d%%      ", a);
    }
    printf("\n");
    for (int i=1;i<6;i++){
        printf("%d    ", i);
        for (int j=count-5;j<count;j++){
            float res = 100;
            for (int k=1;k<i+1;k++){
                res = res * (1+(j/100.0));
            }
            printf("%.2f    ", res);
        }
        printf("\n");
    }
    line();
}

void is_prime(int n){       ///函数11
    for (int i=2;i*i<n;i++){
        if (n%i==0){
            printf("Not prime\n\n");
            return;
        }
    }
    printf("Is prime\n");
}

Phones* read_list(void) {       ///函数12     read_list函数
    Phones *head = NULL;
    Phones *tail = NULL;
    FILE *list = fopen("phones.txt", "r");
    if (list == NULL) {
        list = fopen("phones.txt", "w");    ///如果没有文件，新建文件
        printf("No file found!\n");
    }
    else {
        char buffer[100];
        while (fgets(buffer, sizeof(buffer), list) != NULL) {
            Phones *phone = (Phones *)malloc(sizeof(Phones));
            if (phone == NULL) {
                printf("Memory can't be allocated!\n");
                return NULL;
            }
            else {phone->next = NULL;}
            if (sscanf(buffer, "%s\t%s\t%d\n", phone->make, phone->model, &phone->price)==3) {
                if (head == NULL) {
                    head = phone;
                    tail = phone;
                }
                else {                          ///如果有文件，加载文件到链表并返回链表
                    tail->next = phone;
                    tail = phone;
                }
            }
            else {free(phone);}
        }
    }
    fclose(list);
    return head;
}
void write_list(Phones *head) {     ///函数12     write_list函数
    FILE *list = fopen("phones.txt", "w");
    Phones *curr = head;
    while (curr != NULL) {
        fprintf(list, "%s\t%s\t%d\n", curr->make, curr->model, curr->price);
        curr = curr->next;                  ///把链表写入文件
    }
    fclose(list);
}
Phones* insert_model(Phones *head) {       ///函数12     insert_model函数
    Phones *phone = (Phones *)malloc(sizeof(Phones));
    if (phone == NULL) {
        printf("Memory can't be allocated!\n");
        return NULL;
    }
    else {
        phone->next = NULL;
        printf("Enter the make of the phone:");
        scanf("%s", phone->make);
        printf("Enter the model of the phone:");
        scanf("%s", phone->model);
        printf("Enter the prince pf the phone:");
        scanf("%d", &phone->price);
        if (head == NULL) {
            head = phone;
        }
        else {
            Phones *curr = head;
            while (curr->next!=NULL) {
                curr = curr->next;
            }
            curr->next = phone;
        }
    }
    return head;
}
Phones* remove_make(Phones *head) {     ///函数12     remove_make函数
    int count=0;
    if (head == NULL) {
        printf("No information in the list!\n");
    }
    else {
        char make_del[50];
        printf("Pleaase enter the make you want to delet:(Enter None to skip)");
        scanf("%s", make_del);
        if (strcmp(make_del, "None")==0) {
            return head;
        }
        while (head != NULL && strcmp(head->make, make_del) == 0) {
            Phones *temp = head;
            head = head->next;
            free(temp);
            count ++;
        }
        Phones *curr = head;
        while (curr!=NULL && curr->next!=NULL) {
            if (strcmp(curr->next->make, make_del) == 0) {
                Phones *temp = curr->next;
                curr->next = temp->next;
                free(temp);
                count ++;
            }
            else {
                curr = curr->next;
            }
        }
    }
    if (!count) printf("No this count in the list!\n");
    return head;
}
Phones* remove_model(Phones *head) {     ///函数12     remove_model函数
    int count=0;
    if (head == NULL) {
        printf("No information in the list!\n");
    }
    else {
        char model_del[50];
        printf("Pleaase enter the make you want to delet:(Enter None to skip)");
        scanf("%s", model_del);
        if (strcmp(model_del, "None")==0) {
            return head;
        }
        while (head != NULL && strcmp(head->model, model_del) == 0) {
            Phones *temp = head;
            head = head->next;
            free(temp);
            count ++;
        }
        Phones *curr = head;
        while (curr!=NULL && curr->next!=NULL) {
            if (strcmp(curr->next->model, model_del) == 0) {
                Phones *temp = curr->next;
                curr->next = temp->next;
                free(temp);
                count ++;
            }
            else {
                curr = curr->next;
            }
        }
    }
    if (!count) printf("No this model in the list\n");
    return head;
}
Phones* update_price(Phones *head) {       ///函数12     update_prince函数
    if (head == NULL) {
        printf("No infomation in the list!\n");
        return NULL;
    }
    else {
        char temp_make[50];
        char temp_model[50];
        int temp_price;
        printf("Please enter the 'make, model, price' you want to up date:");
        scanf("%s %s %d", temp_make, temp_model, &temp_price);
        Phones *curr = head;
        while (curr != NULL) {
            if(strcmp(curr->make, temp_make)==0 && strcmp(curr->model, temp_model)==0) {
                curr->price = temp_price;
                return head;
            }
            curr=curr->next;
        }
        printf("No make or model in the list!\n");
        return head;
    }
}
void print_list(Phones *head) {         ///函数12     print_list函数
    if (head == NULL) {
        printf("No information int the list!\n\n");
        return;
    }
    Phones *curr = head;
    printf("==========================Phone Infomation==========================\n");
    while (curr != NULL) {
        printf("%s\t%s\t%d\n", curr->make, curr->model, curr->price);
        curr= curr->next;
    }
    printf("====================================================================\n");
}
