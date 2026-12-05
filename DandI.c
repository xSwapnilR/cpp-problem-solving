#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PATIENTS 50

struct Patient {
    int id;
    char name[30];
    char symptom[40];
    int priority; // 1 = Critical, 2 = Urgent, 3 = Normal
};

struct Patient queue[MAX_PATIENTS];
int count = 0;
int nextId = 501;

// Header with Group Name & Faculty Supervision
void printHeader() {
    printf("\n=========================================================\n");
    printf("      SMART CAMPUS CLINIC & EMERGENCY TRIAGE SYSTEM      \n");
    printf("      Group Name: [ENTER YOUR GROUP NAME HERE]           \n");
    printf("      Under supervision of Dr. Abhishek Bakhla           \n");
    printf("=========================================================\n");
}

// Helper to convert priority number to readable text
const char* getPriorityLabel(int p) {
    if (p == 1) return "CRITICAL";
    if (p == 2) return "URGENT";
    return "NORMAL";
}

// Save treated patient details to a permanent log file
void saveToRecord(struct Patient p) {
    FILE *fp = fopen("clinic_records.txt", "a");
    if (fp != NULL) {
        fprintf(fp, "ID: %d | Name: %s | Symptom: %s | Severity: %s\n",
                p.id, p.name, p.symptom, getPriorityLabel(p.priority));
        fclose(fp);
    }
}

// 1. Register Patient & Insert by Priority (Priority Queue)
void registerPatient() {
    if (count >= MAX_PATIENTS) {
        printf("\n[!] Clinic queue is full!\n");
        return;
    }

    struct Patient newP;
    newP.id = nextId++;

    printf("\nEnter Student Name (single word): ");
    scanf("%s", newP.name);
    printf("Enter Symptom (single word, e.g., Fever/Injury): ");
    scanf("%s", newP.symptom);
    printf("Select Severity (1 = Critical, 2 = Urgent, 3 = Normal): ");
    scanf("%d", &newP.priority);

    if (newP.priority < 1 || newP.priority > 3) {
        newP.priority = 3; // Default to Normal
    }

    // Shift lower-priority patients back so higher priority stays in front
    int i = count - 1;
    while (i >= 0 && queue[i].priority > newP.priority) {
        queue[i + 1] = queue[i];
        i--;
    }
    queue[i + 1] = newP;
    count++;

    printf("\n[REGISTERED] Patient ID #%d (%s) added under [%s] priority.\n",
           newP.id, newP.name, getPriorityLabel(newP.priority));
}

// 2. Call Next Highest-Priority Patient for Doctor Consultation
void callNextPatient() {
    if (count == 0) {
        printf("\n[INFO] No patients waiting in the clinic.\n");
        return;
    }

    struct Patient current = queue[0];

    // Shift remaining patients forward
    for (int i = 0; i < count - 1; i++) {
        queue[i] = queue[i + 1];
    }
    count--;

    saveToRecord(current);

    printf("\n>>> DOCTOR CALLING PATIENT ID #%d <<<\n", current.id);
    printf("Name: %s | Symptom: %s | Priority: %s\n",
           current.name, current.symptom, getPriorityLabel(current.priority));
}

// 3. Display Live Priority Waiting List
void displayWaitingList() {
    if (count == 0) {
        printf("\n[INFO] Waiting list is currently empty.\n");
        return;
    }

    printf("\n--- LIVE TRIAGE WAITING LIST (SORTED BY URGENCY) ---\n");
    printf("Pos\tID\tName\t\tSymptom\t\tSeverity\n");
    printf("---------------------------------------------------------\n");
    for (int i = 0; i < count; i++) {
        printf("%d\t#%d\t%-12s\t%-12s\t%s\n",
               i + 1,
               queue[i].id,
               queue[i].name,
               queue[i].symptom,
               getPriorityLabel(queue[i].priority));
    }
}

int main() {
    int choice;
    printHeader();

    while (1) {
        printf("\n1. Register Incoming Patient (Auto-Triage)\n");
        printf("2. Call Next Patient to Doctor Cabin\n");
        printf("3. View Live Triage Waiting Queue\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: registerPatient(); break;
            case 2: callNextPatient(); break;
            case 3: displayWaitingList(); break;
            case 4:
                printf("\nExiting... Consultation logs saved to 'clinic_records.txt'.\n");
                exit(0);
            default:
                printf("\n[!] Invalid option. Please enter 1-4.\n");
        }
    }
    return 0;
}