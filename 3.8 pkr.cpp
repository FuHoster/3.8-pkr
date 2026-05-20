// Laboratory Work
// Doubly Linked Lists
// Variant 20

#include <iostream>
#include <string>

using namespace std;

// --------------------------------------------------
// Structure of doubly linked list node
// --------------------------------------------------
struct Subscriber {

    string surname;
    string phoneNumber;
    double debt;

    Subscriber* prev;
    Subscriber* next;
};

// --------------------------------------------------
// Create new subscriber node
// --------------------------------------------------
Subscriber* createSubscriber(
    string surname,
    string phoneNumber,
    double debt) {

    Subscriber* newSubscriber =
        new Subscriber;

    newSubscriber->surname = surname;
    newSubscriber->phoneNumber =
        phoneNumber;
    newSubscriber->debt = debt;

    newSubscriber->prev = nullptr;
    newSubscriber->next = nullptr;

    return newSubscriber;
}

// --------------------------------------------------
// Add subscriber to the end of the list
// --------------------------------------------------
void addSubscriberToEnd(
    Subscriber*& head,
    string surname,
    string phoneNumber,
    double debt) {

    Subscriber* newSubscriber =
        createSubscriber(
            surname,
            phoneNumber,
            debt
        );

    // If list is empty
    if (head == nullptr) {
        head = newSubscriber;
        return;
    }

    // Find last node
    Subscriber* current = head;

    while (current->next != nullptr) {
        current = current->next;
    }

    // Add new node
    current->next = newSubscriber;
    newSubscriber->prev = current;
}

// --------------------------------------------------
// Print list from beginning to end
// --------------------------------------------------
void printSubscriberList(
    Subscriber* head) {

    if (head == nullptr) {

        cout << "List is empty!"
            << endl;

        return;
    }

    Subscriber* current = head;

    while (current != nullptr) {

        cout << "Surname: "
            << current->surname
            << endl;

        cout << "Phone number: "
            << current->phoneNumber
            << endl;

        cout << "Debt: "
            << current->debt
            << " UAH" << endl;

        cout << "----------------------"
            << endl;

        current = current->next;
    }
}

// --------------------------------------------------
// Create list with subscribers
// whose debt is greater than limit
// --------------------------------------------------
Subscriber* createDebtorList(
    Subscriber* head,
    double limit) {

    Subscriber* newList = nullptr;

    Subscriber* current = head;

    while (current != nullptr) {

        // Check debt
        if (current->debt > limit) {

            addSubscriberToEnd(
                newList,
                current->surname,
                current->phoneNumber,
                current->debt
            );
        }

        current = current->next;
    }

    return newList;
}

// --------------------------------------------------
// Delete list and free memory
// --------------------------------------------------
void deleteList(Subscriber*& head) {

    while (head != nullptr) {

        Subscriber* temp = head;

        head = head->next;

        delete temp;
    }
}

// --------------------------------------------------
// Main function
// --------------------------------------------------
int main() {

    Subscriber* subscriberList =
        nullptr;

    // Create initial list
    addSubscriberToEnd(
        subscriberList,
        "Ivanenko",
        "+380671111111",
        150.50
    );

    addSubscriberToEnd(
        subscriberList,
        "Petrenko",
        "+380672222222",
        450.75
    );

    addSubscriberToEnd(
        subscriberList,
        "Shevchenko",
        "+380673333333",
        90.00
    );

    addSubscriberToEnd(
        subscriberList,
        "Koval",
        "+380674444444",
        620.30
    );

    // Print initial list
    cout << "INITIAL SUBSCRIBER LIST"
        << endl;

    cout << "========================"
        << endl;

    printSubscriberList(
        subscriberList
    );

    // Input debt limit
    double limit;

    cout << endl;

    cout << "Enter debt limit: ";

    cin >> limit;

    // Create debtor list
    Subscriber* debtorList =
        createDebtorList(
            subscriberList,
            limit
        );

    // Print new list
    cout << endl;

    cout << "SUBSCRIBERS WITH DEBT "
        << "GREATER THAN "
        << limit << endl;

    cout << "========================"
        << endl;

    printSubscriberList(
        debtorList
    );

    // Free memory
    deleteList(subscriberList);
    deleteList(debtorList);

    return 0;
}