#include <iostream>
#include "hotel.h"

using namespace std;

int main() {
    Hotel h(1, "Hotel Palace", "Rabat");
    int choix;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Ajouter une chambre\n";
        cout << "2. Lister les chambres\n";
        cout << "3. Faire une reservation\n";
        cout << "4. Lister les reservations\n";
        cout << "5. Supprimer chambre\n";
        cout << "6. Supprimer reservation\n";
        cout << "0. Quitter\n";
        cout << "Choix : ";
        cin >> choix;

        if (choix == 1) {
            int type;
            cout << "\nChoisir type de chambre :\n";
            cout << "1. Single (500 DH)\n";
            cout << "2. Double (1200 DH)\n";
            cout << "3. Suite  (3000 DH)\n";
            cout << "4. VIP    (5000 DH)\n";
            cout << "Type : ";
            cin >> type;

            h.addRoom(type);
        }

        else if (choix == 2) {
            h.listRooms();
        }

        else if (choix == 3) {
            int roomId;
            string nom;
            cout << "ID chambre : ";
            cin >> roomId;
            cout << "Nom client : ";
            cin >> nom;
            h.reserveRoom(roomId, nom);
        }

        else if (choix == 4) {
            h.listReservations();
        }
        else if (choix == 5) {
            int id;
            cout << "ID chambre : ";
            cin >> id;
            h.deleteRoom(id);
        }
        else if (choix == 6) {
            int id;
            cout << "ID reservation : ";
            cin >> id;
            h.deleteReservation(id);
        }

    } while (choix != 0);

    return 0;
}
