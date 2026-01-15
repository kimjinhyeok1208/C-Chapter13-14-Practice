#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct student
{
	char name[30];
	int student_id;
	int score;
};

struct student* getTopStudent(struct student* s, int n)
{
	struct student* top_score = &s[0];

	for (int i = 0; i < n; i++)
	{
		if (top_score->score < s[i].score)
			top_score = &s[i];
	}

	return top_score;
}

int top_student_main()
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

	struct student* top_score = getTopStudent(s, n);

	printf("\n최고 점수 학생 정보\n");
	printf("이름: %s\n", top_score->name);
	printf("학번: %d\n", top_score->student_id);
	printf("점수: %d\n", top_score->score);

	return 0;
}