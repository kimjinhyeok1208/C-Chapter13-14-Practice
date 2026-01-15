#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct student
{
	char name[30];
	int student_id;
	int score;
};


int student_struct_main()
{
	int n;
	struct student s[100];

	printf("학생 수를 입력하시오:");
	scanf("%d", &n);

	for (int i = 0; i < n; i++)
	{
		printf("%d번 학생의 이름을 입력하시오:", i + 1);
		scanf("%s", s[i].name);
		printf("%d번 학생의 학번을 입력하시오:", i + 1);
		scanf("%d", &s[i].student_id);
		printf("%d번 학생의 점수를 입력하시오:", i + 1);
		scanf("%d", &s[i].score);
	}

	for (int i = 0; i < n; i++)
	{
		printf("%d번 학생 이름:%s\n", i + 1, s[i].name);
		printf("%d번 학생 학번:%d\n", i + 1, s[i].student_id);
		printf("%d번 학생 점수:%d\n", i + 1, s[i].score);
	}

	return 0;
}