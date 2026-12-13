#include <stdio.h>
#include <string.h>
struct Student { 
int id, room; 
char name[30], dept[20], fee[10];};
int main()
 { struct Student s[50];
 int n = 0, choice, i, id, found; 
do {
 printf("\n--- HOSTEL MANAGEMENT SYSTEM ---\n"); 
printf("1. Student Registration\n"); 
printf("2. View Students\n"); 
printf("3. Search Student\n");
 printf("4. Update Fee Status\n"); 
printf("5. Exit\n"); 
printf("Enter your choice: "); 
scanf("%d", &choice);
 switch (choice) 
{ case 1: if (n == 50)
 { printf("Hostel record is full.\n"); 
break; 
} printf("Enter Student ID: ");
 scanf("%d", &s[n].id);
 printf("Enter Student Name: "); 
scanf(" %29[^\n]", s[n].name);
 printf("Enter Department: "); 
scanf(" %19[^\n]", s[n].dept); 
printf("Enter Room Number: "); 
scanf("%d", &s[n].room);
 strcpy(s[n].fee, "Pending"); 
n++;
 printf("Student registered successfully!\n"); 
break; case 2: if (n == 0)
 { printf("No student records found.\n");
 break; } for (i = 0; i < n; i++) 
{ printf("\nID: %d Name: %s\n", s[i].id, s[i].name);
 printf("Department: %s Room: %d\n", s[i].dept, s[i].room); 
printf("Fee Status: %s\n", s[i].fee); } 
break; case 3: printf("Enter Student ID to search: "); 
scanf("%d", &id); found = 0;
 for (i = 0; i < n; i++)
 { if (s[i].id == id) 
{ printf("Student Found: %s\n", s[i].name); 
printf("Room Number: %d\n",
 s[i].room);
printf("Fee Status: %s\n", s[i].fee); found = 1; break; 
} } if (!found) 
printf("Student record not found.\n"); 
break; case 4: printf("Enter Student ID: "); 
scanf("%d", &id); found = 0; for (i = 0; i < n; i++) 
{ if (s[i].id == id) { strcpy(s[i].fee, "Paid");
 printf("Fee status updated to Paid.\n");
 found = 1; break; } } 
if (!found) printf("Student record not found.\n"); 
break; case 5: printf("Thank you! Exiting...\n");
 break; 
default:
 printf("Invalid choice. Try again.\n"); 
} } while (choice != 5); 
return 0;}
