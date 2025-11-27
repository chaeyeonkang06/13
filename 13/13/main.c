//
//  main.c
//  13
//
//  Created by 강채연 on 11/27/25.
//

#include <stdio.h>
#include <string.h>

struct student{
    int ID;
    char name[20];
    double grade;
};

int main(int argc, const char * argv[]) {
    
    //변수 선언 및 초기화
    struct student stud = {10, "채연", 4.3};
    struct student *stdPtr;
    
    stdPtr = &stud;
    
    //학번 이름 학점 값 변결
    stdPtr->ID = 17;
    strcpy(stdPtr->name, "강");
    stdPtr->grade = 2.9;
    
    printf("ID : %i, name : %s, grade : %lf", stdPtr->ID, stdPtr->name, stdPtr->grade);
   
    return 0;
}
