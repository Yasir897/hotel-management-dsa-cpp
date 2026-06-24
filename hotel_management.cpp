#include <iostream>
using namespace std;

// Node for Linked List to represent a room
class Room
{
public:
    int id;
    string type;   // Single, Double, Suite
    string status; // Occupied, Booked, Ready, Unavailable
    Room *next;

    Room(int roomId, string roomType, string roomStatus)
        : id(roomId), type(roomType), status(roomStatus), next(nullptr) {}
};

// Node for Linked List to represent a floor
class Floor
{
public:
    int floorNumber;
    Room *head;
    Floor *next;

    Floor(int num) : floorNumber(num), head(nullptr), next(nullptr) {}

    void addRoom(int id, string type, string status)
    {
        Room *newRoom = new Room(id, type, status);
        if (!head)
        {
            head = newRoom;
        }
        else
        {
            Room *temp = head;
            while (temp->next)
            {
                temp = temp->next;
            }
            temp->next = newRoom;
        }
    }

    Room *getRoom(int id)
    {
        Room *temp = head;
        while (temp)
        {
            if (temp->id == id)
            {
                return temp;
            }
            temp = temp->next;
        }
        return nullptr;
    }

    Room *allocateRoom(string type)
    {
        Room *temp = head;
        while (temp)
        {
            if (temp->type == type && temp->status == "Ready")
            {
                temp->status = "Occupied";
                return temp;
            }
            temp = temp->next;
        }
        return nullptr;
    }

    void displayRooms()
    {
        Room *temp = head;
        cout << "Room ID | Type       | Status" << endl;
        cout << "-----------------------------" << endl;
        while (temp)
        {
            cout << temp->id << "       | " << temp->type << " | " << temp->status << endl;
            temp = temp->next;
        }
    }
};

// Linked List to manage multiple floors
class Hotel
{
private:
    Floor *head;

public:
    Hotel() : head(nullptr) {}

    void addFloor(int floorNumber)
    {
        Floor *newFloor = new Floor(floorNumber);
        if (!head)
        {
            head = newFloor;
        }
        else
        {
            Floor *temp = head;
            while (temp->next)
            {
                temp = temp->next;
            }
            temp->next = newFloor;
        }
    }

    Floor *getFloor(int floorNumber)
    {
        Floor *temp = head;
        while (temp)
        {
            if (temp->floorNumber == floorNumber)
            {
                return temp;
            }
            temp = temp->next;
        }
        return nullptr;
    }

    Room *allocateRoom(string type)
    {
        Floor *temp = head;
        while (temp)
        {
            Room *room = temp->allocateRoom(type);
            if (room)
            {
                return room;
            }
            temp = temp->next;
        }
        return nullptr;
    }

    void displayAllFloors()
    {
        Floor *temp = head;
        while (temp)
        {
            cout << "\nFloor " << temp->floorNumber << ":" << endl;
            temp->displayRooms();
            temp = temp->next;
        }
    }
};

// Queue Node for Booking Requests
class BookingRequest
{
public:
    string customerName;
    string roomType;
    int nights;
    bool highPriority;
    BookingRequest *next;

    BookingRequest(string name, string type, int nights, bool priority)
        : customerName(name), roomType(type), nights(nights), highPriority(priority), next(nullptr) {}
};

// Queue to handle booking requests
class BookingQueue
{
private:
    BookingRequest *front;
    BookingRequest *rear;

public:
    BookingQueue() : front(nullptr), rear(nullptr) {}

    void enqueue(string name, string type, int nights, bool highPriority)
    {
        BookingRequest *newRequest = new BookingRequest(name, type, nights, highPriority);
        if (!rear)
        {
            front = rear = newRequest;
        }
        else
        {
            rear->next = newRequest;
            rear = newRequest;
        }
    }

    BookingRequest *dequeue()
    {
        if (!front)
            return nullptr;
        BookingRequest *temp = front;
        front = front->next;
        if (!front)
            rear = nullptr;
        return temp;
    }

    void displayQueue()
    {
        BookingRequest *temp = front;
        cout << "\nBooking Queue:" << endl;
        while (temp)
        {
            cout << "Customer: " << temp->customerName << ", Room Type: " << temp->roomType << ", Nights: " << temp->nights << (temp->highPriority ? " (High Priority)" : "") << endl;
            temp = temp->next;
        }
    }
};

// Stack Node for Booking History
class BookingHistory
{
public:
    string customerName;
    int roomId;
    int duration;
    BookingHistory *next;

    BookingHistory(string name, int id, int stay)
        : customerName(name), roomId(id), duration(stay), next(nullptr) {}
};

// Stack to maintain booking history
class BookingStack
{
private:
    BookingHistory *top;

public:
    BookingStack() : top(nullptr) {}

    void push(string name, int id, int stay)
    {
        BookingHistory *newRecord = new BookingHistory(name, id, stay);
        newRecord->next = top;
        top = newRecord;
    }

    void pop()
    {
        if (!top)
            return;
        BookingHistory *temp = top;
        top = top->next;
        delete temp;
    }

    void displayStack()
    {
        BookingHistory *temp = top;
        cout << "\nBooking History Stack:" << endl;
        while (temp)
        {
            cout << "Customer: " << temp->customerName << ", Room ID: " << temp->roomId << ", Duration: " << temp->duration << " nights" << endl;
            temp = temp->next;
        }
    }
};

void welcome()
{
    cout << "       $$$$$$$$$                                                                    $$         $$                       " << endl;
    cout << "     $$                                                                             $$         $$                       " << endl;
    cout << "    $$                                                                              $$         $$                       " << endl;
    cout << "   $$                                                                               $$         $$                       " << endl;
    cout << "  $$      $$$$$$$      $$$$      $$            $$$$      $$      $$  $$      $$     $$$$$$$$$$$$$     $$$$$$     $$$$$$$$$$$  $$$$$$$$  $$" << endl;
    cout << "   $$          $$     $$  $$     $$           $$  $$       $$  $$      $$  $$       $$         $$  $$$      $$$      $$       $$        $$" << endl;
    cout << "    $$         $$    $$$$$$$$    $$          $$$$$$$$        $$          $$         $$         $$  $$$      $$$      $$       $$$$$$$$  $$" << endl;
    cout << "      $$       $$   $$      $$   $$         $$      $$     $$  $$        $$         $$         $$  $$$      $$$      $$       $$        $$" << endl;
    cout << "        $$$$$$$$$  $$        $$  $$$$$$$$  $$        $$  $$      $$      $$         $$         $$     $$$$$$         $$       $$$$$$$$  $$$$$$$$" << endl;

    cout << "------------------------------------------------------------------------------------------------------------------------------------------------" << endl;
    cout << "------------------------------------------------------------------------------------------------------------------------------------------------" << endl;

    cout << " \t\t\t\t\t Developed by: Yasir Naeem (425)" << endl;
    cout << " \t\t\t\t\t\t       Tayyab Tahir (449)" << endl;
    cout << " \t\t\t\t\t\t       Aryan Danish (429)" << endl
         << endl;
    cout << " \t\t\t\t\t Press Enter to Proceed " << endl;
    system("pause");

    system("cls");
}

int main()
{
    welcome();

    // Hotel Initialization
    Hotel galaxyHotel;
    for (int i = 1; i <= 5; i++)
    {
        galaxyHotel.addFloor(i);
        Floor *floor = galaxyHotel.getFloor(i);
        for (int j = 1; j <= 10; j++)
        {
            string type;
            if (j % 3 == 0)
            {
                type = "Suite";
            }
            else if (j % 2 == 0)
            {
                type = "Double";
            }
            else
            {
                type = "Single";
            }

            string status;
            if (j % 5 == 0)
            {
                status = "Booked";
            }
            else
            {
                status = "Ready";
            }

            floor->addRoom(i * 100 + j, type, status);
        }
    }

    // Booking Queue and History Stack
    BookingQueue queue;
    BookingStack stack;

    int choice;
    do
    {
        cout << "\nHotel Management System Menu:\n";
        cout << "1. Display Hotel Information\n";
        cout << "2. Make a Booking Request\n";
        cout << "3. Process Booking Requests\n";
        cout << "4. Cancel Last Booking\n";
        cout << "5. Manage Room and Floor\n";
        cout << "6. Display Current Queue Status\n";
        cout << "7. Display Current Stack Status\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            cout << "\nHotel Information:\n";
            galaxyHotel.displayAllFloors();
            break;
        }
        case 2:
        {
            string name, type;
            int nights;
            bool highPriority;
            cout << "Enter Customer Name: ";
            cin >> name;
            cout << "Enter Room Type (Single/Double/Suite): ";
            cin >> type;
            cout << "Enter Number of Nights: ";
            cin >> nights;
            cout << "Is this a high priority booking? (1 for Yes, 0 for No): ";
            cin >> highPriority;
            queue.enqueue(name, type, nights, highPriority);
            cout << "Booking request added successfully.\n";
            break;
        }
        case 3:
        {
            BookingRequest *processed = queue.dequeue();
            if (processed)
            {
                Room *allocatedRoom = galaxyHotel.allocateRoom(processed->roomType);
                if (allocatedRoom)
                {
                    cout << "\nProcessed Booking: " << processed->customerName << ", Room Type: " << processed->roomType << ", Room ID: " << allocatedRoom->id << endl;
                    stack.push(processed->customerName, allocatedRoom->id, processed->nights);
                }
                else
                {
                    cout << "No available rooms of the requested type.\n";
                }
                delete processed;
            }
            else
            {
                cout << "No booking requests to process.\n";
            }
            break;
        }
        case 4:
        {
            stack.pop();
            cout << "Last booking canceled and rolled back.\n";
            break;
        }
        case 5:
        {
            int floorNumber, roomId;
            cout << "Enter the floor number: ";
            cin >> floorNumber;
            Floor *floor = galaxyHotel.getFloor(floorNumber);
            if (floor)
            {
                cout << "Enter the room ID: ";
                cin >> roomId;
                Room *room = floor->getRoom(roomId);
                if (room)
                {
                    cout << "\nCurrent Room Info:\n";
                    cout << "Room " << room->id << " - Type: " << room->type << ", Status: " << room->status << endl;

                    int newType, newStatus;
                    cout << "Enter new room type (0 for Single, 1 for Double, 2 for Suite): ";
                    cin >> newType;
                    cout << "Enter new room status (0 for Occupied, 1 for Booked, 2 for Ready, 3 for Unavailable): ";
                    cin >> newStatus;

                    if (newType == 0)
                    {
                        room->type = "Single";
                    }
                    else if (newType == 1)
                    {
                        room->type = "Double";
                    }
                    else
                    {
                        room->type = "Suite";
                    }

                    if (newStatus == 0)
                    {
                        room->status = "Occupied";
                    }
                    else if (newStatus == 1)
                    {
                        room->status = "Booked";
                    }
                    else if (newStatus == 2)
                    {
                        room->status = "Ready";
                    }
                    else
                    {
                        room->status = "Unavailable";
                    }

                    cout << "Room updated successfully \n";
                    cout << "Room " << room->id << " - Type: " << room->type << ", Status: " << room->status << endl;
                }
                else
                {
                    cout << "Room not found on the specified floor.\n";
                }
            }
            else
            {
                cout << "Invalid floor number.\n";
            }
            break;
        }
        case 6:
        {
            queue.displayQueue();
            break;
        }
        case 7:
        {
            stack.displayStack();
            break;
        }
        case 8:
        {
            cout << "Exiting the system. Goodbye!\n";
            break;
        }
        default:
        {
            cout << "Invalid choice. Please try again.\n";
            break;
        }
        }
    } while (choice != 8);

    return 0;
}