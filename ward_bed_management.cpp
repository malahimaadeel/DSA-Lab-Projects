#include <iostream>
using namespace std;
struct Bed {
int bedID;
string equipment;
string sanitationTime;
bool isOccupied;
Bed* next;
};
struct Ward {
string wardName;
int totalBeds;
int occupiedBeds;
Bed* head;
Ward* next;
};
Ward* wardHead = NULL;
void addWard(string name, int totalBeds) {
Ward* newWard = new Ward();
newWard->wardName = name;
newWard->totalBeds = totalBeds;
newWard->occupiedBeds = 0;
newWard->head = NULL;
newWard->next = NULL;
if (wardHead == NULL) {
wardHead = newWard;
return;
}
Ward* temp = wardHead;
while (temp->next != NULL)
temp = temp->next;
temp->next = newWard;
}
void addBed(string wardName, int bedID, string equipment, string sanitationTime){Ward* temp = wardHead;
while (temp != NULL) {
if (temp->wardName == wardName) {
Bed* newBed = new Bed();
newBed->bedID = bedID;
newBed->equipment = equipment;
newBed->sanitationTime = sanitationTime;
newBed->isOccupied = false;
newBed->next = NULL;
if (temp->head == NULL) {
temp->head = newBed;
return;
}
Bed* b = temp->head;
while (b->next != NULL)
b = b->next;
b->next = newBed;
return;
}
temp = temp->next;
}
cout << "Ward not found!" << endl;
}
void admitPatient(string wardName, int bedID) {
Ward* temp = wardHead;
while (temp != NULL) {
if (temp->wardName == wardName) {
Bed* b = temp->head;
while (b != NULL) {
if (b->bedID == bedID) {
if (b->isOccupied) {
cout << "Bed " << bedID << " already occupied!" << endl;return;
}
b->isOccupied = true;
temp->occupiedBeds++;
cout << "Patient admitted to Bed " << bedID << " in " << wardName<< endl;
return;
}
b = b->next;
}
}
temp = temp->next;
}
cout << "Ward or Bed not found!" << endl;
}
void dischargePatient(string wardName, int bedID) {
Ward* temp = wardHead;
while (temp != NULL) {
if (temp->wardName == wardName) {
Bed* b = temp->head;
while (b != NULL) {
if (b->bedID == bedID) {
if (!b->isOccupied) {
cout << "Bed " << bedID << " already empty!" << endl;
return;
}
b->isOccupied = false;
temp->occupiedBeds--;
cout << "Patient discharged from Bed " << bedID << " in " <<wardName << endl;
return;
}
b = b->next;
}
}
temp = temp->next;
}
cout << "Ward or Bed not found!" << endl;
}
void displayWards() {
Ward* temp = wardHead;
while (temp != NULL) {
cout << "Ward: " << temp->wardName << endl;
cout << "Total Beds: " << temp->totalBeds << endl;
cout << "Occupied: " << temp->occupiedBeds << endl;
cout << "Available: " << temp->totalBeds - temp->occupiedBeds << endl;
Bed* b = temp->head;
while (b != NULL) {
cout << " Bed ID: " << b->bedID
<< " | Equipment: " << b->equipment
<< " | Sanitation: " << b->sanitationTime
<< " | Status: " << (b->isOccupied ? "Occupied" : "Available") <<endl;b = b->next;
}
cout << endl;
temp = temp->next;
}
}
int main() {
// Default data
addWard("ICU", 3);
addWard("Emergency", 4);
addWard("General", 5);
addBed("ICU", 101, "Ventilator", "08:00AM");
addBed("ICU", 102, "Oxygen Support", "09:00AM");
addBed("ICU", 103, "Ventilator", "10:00AM");
addBed("Emergency", 201, "Oxygen Support", "07:00AM");
addBed("Emergency", 202, "Defibrillator", "08:30AM");
addBed("General", 301, "Basic", "06:00AM");
addBed("General", 302, "Basic", "06:30AM");
int choice;
while (true) {
cout << "=== Bed & Ward Management ===" << endl;
cout << "1. Display All Wards & Beds" << endl;
cout << "2. Admit Patient" << endl;
cout << "3. Discharge Patient" << endl;
cout << "4. Add New Ward" << endl;
cout << "5. Add New Bed" << endl;
cout << "6. Exit" << endl;
cout << "Enter choice: ";
cin >> choice;
cout << endl;
if (choice == 1) {
displayWards();
}
else if (choice == 2) {
string wardName;
int bedID;
cout << "Enter Ward Name: ";
cin >> wardName;
cout << "Enter Bed ID: ";
cin >> bedID;
admitPatient(wardName, bedID);
}
else if (choice == 3) {
string wardName; int bedID; cout << "Enter Ward Name: "; cin >> wardName; cout << "Enter Bed ID: "; cin >> bedID; dischargePatient(wardName, bedID); }else if (choice == 4) { string wardName; int totalBeds; cout << "Enter Ward Name: "; cin >> wardName; cout << "Enter Total Beds: "; cin >> totalBeds; addWard(wardName, totalBeds); cout << "Ward added!" << endl; }else if (choice == 5) { string wardName, equipment, sanitationTime; int bedID; cout << "Enter Ward Name: "; cin >> wardName; cout << "Enter Bed ID: "; cin >> bedID; cout << "Enter Equipment: "; cin >> equipment; cout << "Enter Sanitation Time: "; cin >> sanitationTime; addBed(wardName, bedID, equipment, sanitationTime); cout << "Bed added!" << endl; }else {exit(1); }cout << endl; } }
