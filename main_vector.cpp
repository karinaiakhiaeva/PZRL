#include "Vector.h"
#include <iostream>

int main() {
    std::cout << "=== Test Vector ===" << std::endl;
    
    
    Vector v;
    v.pushBack(10.5);
    v.pushBack(20.5);
    v.pushBack(30.5);
    
    std::cout << "size: " << v.size() << std::endl;
    std::cout << "capacity: " << v.capacity() << std::endl;
    
 
    std::cout << "Elements: ";
    for (size_t i = 0; i < v.size(); ++i) {
        std::cout << v[i] << " ";
    }
    std::cout << std::endl;
    
    
    v.popBack();
    std::cout << "After popBack, size: " << v.size() << std::endl;
    
 
    v.insert(99.9, 1);
    std::cout << "After insert: ";
    for (size_t i = 0; i < v.size(); ++i) {
        std::cout << v[i] << " ";
    }
    std::cout << std::endl;
    
  
    long long pos = v.find(99.9);
    std::cout << "find 99.9 at index: " << pos << std::endl;
    
    
    std::cout << "Iterator: ";
    for (Vector::Iterator it = v.begin(); it != v.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << std::endl;
    
        
    return 0;
}
