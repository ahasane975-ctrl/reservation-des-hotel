#include "hotel.h"
#include <iostream>
#include <cstdio>
#include <string.h>

using namespace std;

Room::Room(int id, const string &type, double price)
    : id(id), type(type), price(price) {}

Reservation::Reservation(int id, int roomId, const string &clientName)
    : id(id), roomId(roomId), clientName(clientName) {}

Hotel::Hotel(int id, const string &name, const string &city)
    : id(id), name(name), city(city) {}
int Hotel::addRoom(int typeChoice) {
    string type;
    double price;
	

    switch (typeChoice) {
        case 1: type = "Single";  price = 200; break;
        case 2: type = "Double";  price = 350; break;
        case 3: type = "Suite";   price = 700; break;
        case 4: type = "VIP";     price = 1200; break;
        default:
            cout << "Choix invalide.\n";
            return -1;
    }
	
    rooms.push_back(Room(nextRoomId, type, price));
    cout << "Chambre ajoutee ID = " << nextRoomId
         << " | Type = " << type
         << " | Prix = " << price << " DH\n";

    
	saveRooms(rooms);
	nextRoomId++; 
    return nextRoomId - 1;
}
void Hotel::listRooms() const {
    cout << "\n=== LISTE CHAMBRES ===\n";
    loadRooms();
}
void Hotel::deleteRoom(int id) {
    for (auto it = rooms.begin(); it != rooms.end(); ++it) {
        if (it->id == id) {
            rooms.erase(it);
            cout << "Chambre supprimee !" << endl;
            return;
        }
    }
    cout << "Chambre introuvable !" << endl;
}
int Hotel::reserveRoom(int roomId, const string &clientName) {
    reservations.push_back(Reservation(nextResId, roomId, clientName));
    cout << "Reservation effectuee. ID = " << nextResId << endl;
    nextResId++;
    saveReservations(reservations);
    return nextResId - 1;
}
void Hotel::listReservations() const {
    cout << "\n=== LISTE RESERVATIONS ===\n";
    loadReservations();
}
void Hotel::deleteReservation(int id) {
    for (auto it = reservations.begin(); it != reservations.end(); ++it) {
        if (it->id == id) {
            reservations.erase(it);
            cout << "Reservation supprimee !" << endl;
            return;
        }
    }
    cout << "Reservation introuvable !" << endl;
}
void Hotel::saveRooms(vector<Room> lists) {
    FILE *f = fopen("rooms.txt", "a");
    if (!f) return;
    fprintf(f, "%d --- %s --- %.2f\n", lists.back().id, lists.back().type.c_str(), lists.back().price);

    fclose(f);
}
void Hotel::saveReservations(vector<Reservation> lists) {
    FILE *f = fopen("reservations.txt", "a");
    if (!f) return;
    fprintf(f, "%d --- %d --- %s\n",lists.back().id, lists.back().roomId, lists.back().clientName.c_str());

    fclose(f);
}
void Hotel::loadRooms() const {
	char lists[256];
    FILE *f = fopen("rooms.txt", "r");
    if (!f) return;
    while(fgets(lists,256,f) != NULL){
    	printf("%s",lists);
	}
	

    fclose(f);
}
void Hotel::loadReservations() const {
	char lists[256];
    FILE *f = fopen("reservations.txt", "r");
    if (!f) return;
    while(fgets(lists,256,f) != NULL){
    	printf("%s",lists);
	}

    fclose(f);
}
