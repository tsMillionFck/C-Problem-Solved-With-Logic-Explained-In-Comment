#include "stdio.h"
#include "stdlib.h"

typedef struct student {
  char name[30];
  int id;
  float gpa;
} Student;

const Student *lowest_marks(const struct student *pS, int no_of_student) {
  if (pS == NULL) {
    return NULL;
  }

  const Student *pI = NULL;
  const Student *pL = pS;

  for (pI = pS; pI < pS + no_of_student; pI++) {
    if (pI->gpa < pL->gpa) {
      pL = pI;
    }
  }

  return pL;
}

const Student *high_score(const struct student *pS, int no_of_studnets) {

  if (pS == NULL) {
    return NULL;
  }

  const Student *pI = NULL;
  const Student *pH = pS;
  for (pI = pS; pI < pS + no_of_studnets; pI++) {
    if (pI->gpa > pH->gpa) {
      pH = pI;
    }
  }

  return pH;
}

int main() {
  int choice;
  printf("Enter the number of student you want to enter: ");
  if ((scanf("%d", &choice) != 1) || choice <= 0) {
    printf("Enter a Valid choice");
    return 1;
  }

  Student *pS = malloc(choice * sizeof(Student));

  if (pS == NULL) {
    printf("Can't acclocate Memory due to technical issue");
    return 1;
  }

  for (int i = 0; i < choice; i++) {

    printf("Enter %d Student Name: ", i + 1);
    scanf("%s", pS[i].name);

    printf("Enter %d Student ID: ", i + 1);
    scanf("%d", &pS[i].id);

    printf("Enter %d Student GPA: ", i + 1);
    scanf("%f", &pS[i].gpa);

    printf("\n");
  }

  printf("\n");
  for (int i = 0; i < choice; i++) {
    printf("Student %d\nName: %s\nID: %d\nGPA: %.2f\n \n", i + 1,
           (pS + i)->name, (pS + i)->id, (pS + i)->gpa);
  }

  printf("\n");

  const Student *highest_marks = high_score(pS, choice);
  if (highest_marks == NULL) {
    printf("Failed to get the Hightest Marks");
    free(pS);
    pS = NULL;
    return 1;
  }
  printf("Highest Max:\nName: %s \nID: %d\nGPA: %.2f\n", highest_marks->name,
         highest_marks->id, highest_marks->gpa);

  printf("\n");
  const Student *loweest_marks = lowest_marks(pS, choice);
  if (loweest_marks == NULL) {
    printf("Failed to get Lowest Marks");
    free(pS);
    pS = NULL;
    return 1;
  } else {
    printf("Lowest Marks:\nName: %s \nID: %d\nGPA: %.2f\n", loweest_marks->name,
           loweest_marks->id, loweest_marks->gpa);
  }
  free(pS);
  pS = NULL;

  return 0;
}