#include <string>
#include <vector>
using namespace std;
class Room {
public:
    int id;
    string type;
    double price;

    Room(int id, const string &type, double price);
};

class Reservation {
public:
    int id;
    int roomId;
    string clientName;

    Reservation(int id, int roomId, const string &clientName);
};

class Hotel {
public:
    int id;
    string name;
    string city;
    int nextRoomId = 1;
    int nextResId = 1;

    vector<Room> rooms;
    vector<Reservation> reservations;

    Hotel(int id, const string &name, const string &city);

    int addRoom(int typeChoice);   
    void listRooms() const;
    void deleteRoom(int id);

    int reserveRoom(int roomId, const string &clientName);
    void listReservations() const;
    void deleteReservation(int id);
    void saveRooms(vector<Room> lists);
    void saveReservations(vector<Reservation> lists);
    void loadRooms() const;
    void loadReservations() const;
};


