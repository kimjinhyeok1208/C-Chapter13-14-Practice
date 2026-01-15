#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct student
{
	char name[30];
	int student_id;
	int score;
};

double getAverage(struct student* s, int n)
{
	double sum = 0;

	for (int i = 0; i < n; i++)
	{
		sum+= s[i].score;
	}

	return (double)sum / n;
}


int average_struct_main()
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

	printf("\n전체 학생의 평균 점수는 %.2f입니다.\n", getAverage(s, n));

	return 0;
}