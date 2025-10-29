#ifndef CIRCULARLIST_H
#define CIRCULARLIST_H

#include "CircularListNode.h"
#include <iostream>

using namespace std;

template <class T>
class CircularList {
    friend ostream& operator<< <>(ostream& os, const CircularList<T>& list);

   private:
    CircularListNode<T>* tail;

   public:
    // Default constructor
    CircularList();

    // Destructor
    ~CircularList();

    // Insert operator (maintains ascending order)
    CircularList<T>& operator+=(T data);

    // Remove operator (removes first match)
    CircularList<T>& operator-=(T data);

    // Size operator (returns number of nodes)
    // NOTE: Not const in the spec (even though logically it should be)
    operator int();

    // Search operator (returns true if data exists)
    // NOTE: This should be const (not mentioned in original spec)
    bool operator[](T data) const;
};

// Friend function declaration for printing
template <class T>
ostream& operator<<(ostream& os, const CircularList<T>& list);

// Template compilation approach - include implementation at end of header
#include "CircularList.cpp"

#endif
