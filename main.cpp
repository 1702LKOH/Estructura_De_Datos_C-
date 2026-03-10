#include <iostream>
#include "include/LinkedList.h"
#include "include/List.h"
#include <cstdlib>
#include <time.h>

using namespace std;

int main()
{
    List<int> *L = new LinkedList<int>();
    srand(time(0));

    for (int i = 0; i < 20; i++){
        L->append(rand() % 100);
    }
    L->insert(0);
    L->insert(1);
    L->insert(2);
    L->insert(3);
    L->print();
    L->goToPos(3);
    cout << " Borrando pos " << L->getPos() << ": " << L->remove() << endl;
    L->print();
    L->next();
    cout << " Borrando pos " << L->getPos() << ": " << L->remove() << endl;
    L->print();
    L->previous();
    L->previous();
    cout << " Borrando pos " << L->getPos() << ": " << L->remove() << endl;

    // IndexOf

    printf("\n");
    printf("L: ");
    L->print();
    printf("\n");
    cout << "IndexOf L(0): " << L->indexOf(0) << endl;
    cout << "IndexOf L(1): " << L->indexOf(1) << endl;
    cout << "IndexOf L(2): " << L->indexOf(2) << endl;
    cout << "IndexOf L(3): " << L->indexOf(3) << endl;

    // Contains
    printf("\n");
    cout << "Contains L(0): " << L->contains(0) << endl;
    cout << "Contains L(1): " << L->contains(1) << endl;
    cout << "Contains L(2): " << L->contains(2) << endl;
    cout << "Contains L(3): " << L->contains(3) << endl;

    printf("\n");

    // Extend
    List<int> *L2 = new LinkedList<int>();
    for (int i = 0; i < 20; i++){
        L2->append(rand() % 100);
    }printf("Extend: \n");
    printf("L: ");
    L->print();
    printf("L2: ");
    L2->print();
    printf("\n");
    printf("Extend L2 to L: ");
    L->extend(L2);
    L->print();

    printf("\n");

    // Equals
    List<int> *L3 = new LinkedList<int>();
    List<int> *L4 = new LinkedList<int>();
    List<int> *L5 = new LinkedList<int>();

    for (int i = 0; i < 20; i++){
        L3->append(rand() % 100);
        L4->append(i);
        L5->append(i);
    }
    printf("Equals: \n");
    printf("L3: ");
    L3->print();
    printf("L4: ");
    L4->print();
    printf("\n");
    cout << "L3 equals L4: " << L3->equals(L4) << endl;
    printf("\n");

    printf("Equals: \n");
    printf("L4: ");
    L4->print();
    printf("L5: ");
    L5->print();
    printf("\n");
    cout << "L4 equals L5: " << L4->equals(L5) << endl;

    // L
    printf("\n");
    printf("L: ");
    L->print();
    // L2
    printf("L2: ");
    L2->print();
    // L3
    printf("L3: ");
    L3->print();
    // L4
    printf("L4: ");
    L4->print();
    // L5
    printf("L5: ");
    L5->print();

    delete L;
    delete L2;
    delete L3;
    delete L4;
    delete L5;
    return 0;
};

