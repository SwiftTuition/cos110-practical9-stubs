#include "CircularList.h"

// Default Constructor - Initialize empty list
template <class T>
CircularList<T>::CircularList() {
    tail = NULL;
}

// Destructor - TODO: Implement proper cleanup
template <class T>
CircularList<T>::~CircularList() {
    // STUB: No cleanup logic yet
}

// Insert operator - TODO: Implement insertion in ascending order
template <class T>
CircularList<T>& CircularList<T>::operator+=(T data) {
    // STUB: No insertion logic - just return *this for chaining
    return *this;
}

// Remove operator - TODO: Implement removal of first match
template <class T>
CircularList<T>& CircularList<T>::operator-=(T data) {
    // STUB: No removal logic - just return *this for chaining
    return *this;
}

// Size operator - TODO: Implement counting of nodes
// NOTE: Not const in spec (even though logically it should be)
template <class T>
CircularList<T>::operator int() {
    // STUB: Always return 0 (no counting logic)
    return 0;
}

// Search operator - TODO: Implement search for data
template <class T>
bool CircularList<T>::operator[](T data) const {
    // STUB: Always return false (no search logic)
    return false;
}

// Print operator (friend function) - TODO: Implement proper printing
template <class T>
ostream& operator<<(ostream& os, const CircularList<T>& list) {
    // STUB: Always print "Empty List"
    os << "Empty List\n";
    return os;
}
