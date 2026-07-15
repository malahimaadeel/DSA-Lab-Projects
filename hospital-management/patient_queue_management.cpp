#include <iostream>
using namespace std;
struct Patient {
int patientID;
string name;
string appointmentTime;
bool isEmergency;
Patient* next;
};
Patient* front = NULL;
Patient* rear = NULL;
void enqueue(int id, string name, string time, bool emergency) {
Patient* newNode = new Patient();
newNode->patientID = id;
newNode->name = name;
newNode->appointmentTime = time;
newNode->isEmergency = emergency;
newNode->next = NULL;
if (emergency) {
if (front == NULL) {
front = rear = newNode;
} else {
newNode->next = front;
front = newNode;
}
cout << name << " (EMERGENCY) added to front of queue!" << endl;
return;
}
if (front == NULL) {
front = rear = newNode;
} else {
rear->next = newNode;
rear = newNode;
}
cout << name << " added to queue!" << endl;
}
void dequeue() {
if (front == NULL) {
cout << "Queue is empty!" << endl;
return;
}
cout << "Now serving: " << front->name << " | ID: " << front->patientID << " | Time: " << front->appointmentTime << endl;
Patient* temp = front;
front = front->next;
if (front == NULL) rear = NULL;
free(temp);
}
void cancelAppointment(int id) {
if (front == NULL) {
cout << "Queue is empty!" << endl;
return;
}
if (front->patientID == id) {
cout << front->name << "'s appointment cancelled!" << endl;
Patient* temp = front;
front = front->next;
if (front == NULL) rear = NULL;
free(temp);
return;
}
Patient* temp = front;
while (temp->next != NULL) {
if (temp->next->patientID == id) {
cout << temp->next->name << "'s appointment cancelled!" << endl;
Patient* del = temp->next;
temp->next = del->next;
if (del == rear) rear = temp;
free(del);
return;
}
temp = temp->next;
}
cout << "Patient ID " << id << " not found!" << endl;
}
void display() {
if (front == NULL) {
cout << "Queue is empty!" << endl;
return;
}
cout << "Current Queue:" << endl;
Patient* temp = front;
int pos = 1;
while (temp != NULL) {
cout << "Position " << pos << ": " << temp->name << " | ID: " << temp->patientID << " | Time: " << temp->appointmentTime << " | " << (temp->isEmergency ? "EMERGENCY" : "Normal") << endl;
temp = temp->next;
pos++;
}
}
int main() {
int choice;
while (true) {
cout << "=== Appointment & Queue Management ===" << endl;
cout << "1. Add Patient (Normal)" << endl;
cout << "2. Add Patient (Emergency)" << endl;
cout << "3. Serve Next Patient" << endl;
cout << "4. Cancel Appointment" << endl;
cout << "5. Display Queue" << endl;
cout << "6. Exit" << endl;
cout << "Enter choice: ";
cin >> choice;
cout << endl;
if (choice == 1) {
int id; string name, time;
cout << "Enter Patient ID: "; cin >> id;
cout << "Enter Name: "; cin >> name;
cout << "Enter Appointment Time: "; cin >> time;
enqueue(id, name, time, false);
}else if (choice == 2) {
int id; string name, time;
cout << "Enter Patient ID: "; cin >> id;
cout << "Enter Name: "; cin >> name;
cout << "Enter Appointment Time: "; cin >> time;
enqueue(id, name, time, true);
}else if (choice == 3) {
dequeue();
}else if (choice == 4) {
int id;
cout << "Enter Patient ID to cancel: "; cin >> id;
cancelAppointment(id);
}else if (choice == 5) {
display();
}else {
exit(1);
}
cout << endl;
}
}
