#include <stdio.h>
#include <string.h>

    // Struct Define for students..

struct student
{
    int id;
    char name[60];
    char address[80];
    char email[50];
    char phone[12];
    float grade;
};


    // Function to enroll a student..

void addStudent(struct student students[], int *numStudents)
{
    if (*numStudents >= 100)
	{
        printf("Maximum number of students reached.\n");
        return;
    	}

    printf("Enter student ID: ");
    scanf("%d", &students[*numStudents].id);

    printf("Enter student name: ");
    scanf(" %[^\n]s", students[*numStudents].name);

    printf("Enter student address: ");
    scanf(" %[^\n]s", students[*numStudents].address);

    printf("Enter student email: ");
    scanf(" %s", students[*numStudents].email);

    printf("Enter student phone: ");
    scanf(" %s", students[*numStudents].phone);

    printf("Enter student grade: ");
    scanf("%f", &students[*numStudents].grade);

    (*numStudents)++;
}

    // Function to display all students..

void displayStudents(struct student students[], int numStudents)
{
    if (numStudents == 0)
	{
        printf("No students found.\n");
        return;
    	}

    printf("ID\tName\tAddress\tEmail\tPhone\tGrade\n");
    for (int i = 0; i < numStudents; i++)
	{
        printf("%d\t%s\t%s\t%s\t%s\t%.1f\n", students[i].id, students[i].name, students[i].address, students[i].email, students[i].phone, students[i].grade);
    	}
}

    // Function to calculate current student's average grade..

void calculateGrade(struct student *student)
{
    float total = 0;
    int numSubjects = 0;

    printf("Enter the number of subjects: ");
    scanf("%d", &numSubjects);

    for (int i = 0; i < numSubjects; i++)
	{
        float subjectGrade;
        printf("Enter the grade for subject %d: ", i + 1);
        scanf("%f", &subjectGrade);
        total += subjectGrade;
    	}

    student->grade = total / numSubjects;
}

    // This is added additional features //

    // Function to update student..

void updateStudent(struct student *student)
{
    printf("Enter the updated name: ");
    scanf("%s", student->name);

    printf("Enter the updated address: ");
    scanf("%s", student->address);

    printf("Enter the updated email: ");
    scanf("%s", student->email);

    printf("Enter the updated phone number: ");
    scanf("%s", student->phone);

    printf("Enter the updated grade: ");
    scanf("%f", &student->grade);
}

    // Function to delete student..

void deleteStudent(struct student students[], int *numStudents, int index)
{
    for (int i = index; i < *numStudents - 1; i++)
	{
        students[i] = students[i + 1];
    	}
    (*numStudents)--;
}

	// Function to find student by student ID..

int findStudentById(struct student students[], int numStudents, int id)
{
    for (int i = 0; i < numStudents; i++)
	{
        if (students[i].id == id)
	{
            return i;
        }
    	}
    return -1;
}

    // Main Function..

int main()
{
    struct student students[100];
    int numStudents = 0;

    int choice;

    while (1) {
        printf("\n1. Add student\n2. Display students\n3. Calculate grade\n4. Update student\n5. Delete student\n6. Find student by id\n7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent(students, &numStudents);
                break;
            case 2:
                displayStudents(students, numStudents);
                break;
            case 3:
                calculateGrade(&students[numStudents - 1]);
                break;
            case 4:
                if (numStudents == 0) {
                    printf("No students to update. Please add a student first.\n");
                } else {
                    updateStudent(&students[numStudents - 1]);
                }
                break;
            case 5:
                if (numStudents == 0) {
                    printf("No students to delete. Please add a student first.\n");
                } else {
                    deleteStudent(students, &numStudents, numStudents - 1);
                }
                break;
            case 6: {
                int id;
                printf("Enter the id of the student you want to find: ");
                scanf("%d", &id);
                int index = findStudentById(students, numStudents, id);
                if (index != -1) {
                    printf("Student found:\n");
                    printf("ID: %d\n", students[index].id);
                    printf("Name: %s\n", students[index].name);
                    printf("Address: %s\n", students[index].address);
                    printf("Email: %s\n", students[index].email);
                    printf("Phone: %s\n", students[index].phone);
                    printf("Grade: %.2f\n", students[index].grade);
                } else {
                    printf("No student found with the given id.\n");
                }
                break;
            }
            case 7:
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}



