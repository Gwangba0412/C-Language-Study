#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
	int stick = 12;
	int myStick,cpuStick=0;
	
	srand((unsigned)time(NULL));


	while(1){

	
	printf("현재의 스틱의 개수: %d\n", stick);

	printf("몇 개의 스틱을 가져가시겠습니까?: ");
	scanf("%d",&myStick);
	
	if(myStick<=0 || myStick>3){
	printf("0개 이하와 3개 초과는 불가. 실격패");
	break;
	}

	stick -= myStick;
	
	if(stick == 0){
	printf("\n패배!");
	break;
	}

	cpuStick=0;

	do{
	if(stick >= 3)
	cpuStick = rand() % 3;
	else if (stick == 1) {
		cpuStick = 1;
	}
	else
	cpuStick = rand() % stick;
	}while(cpuStick==0);
	

	printf("컴퓨터는 %d개의 스틱을 가져갔습니다.",cpuStick);
	
	stick -= cpuStick;

	if (stick == 0) {
		printf("\n승리!");
		break;
	}

	}


 }