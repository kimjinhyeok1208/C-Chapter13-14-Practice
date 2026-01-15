#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct student
{
    char name[30];
    int student_id;
    int score;
};

int updateScore(struct student* s, int n, int target_id, int new_score)
{
    for (int i = 0; i < n; i++)
    {
        if (s[i].student_id == target_id)
        {
            s[i].score = new_score;
            return 1;
        }
    }
    return 0; 
}

int modify_name_main()
{
    int n;
    int target_id, new_score;
    struct student s[100];

    printf("학생 수를 입력하시오: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("%d번 학생 이름 학번 점수 입력: ", i + 1);
        scanf("%s %d %d", s[i].name, &s[i].student_id, &s[i].score);
    }

    printf("\n점수를 수정할 학생의 학번 입력: ");
    scanf("%d", &target_id);
    printf("새 점수 입력: ");
    scanf("%d", &new_score);

    if (updateScore(s, n, target_id, new_score))
        printf("점수 수정 완료\n");
    else
        printf("해당 학번을 찾을 수 없습니다.\n");

    printf("\n현재 학생 정보\n");
    for (int i = 0; i < n; i++)
    {
        printf("이름:%s 학번:%d 점수:%d\n",
            s[i].name, s[i].student_id, s[i].score);
    }

    return 0;
}
