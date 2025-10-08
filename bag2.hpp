#ifndef MAIN_DYNAMIC_BAG
#define MAIN_DYNAMIC_BAG

namespace cs270
{
    template <class T>
    class bag
    {
    public:
        static const int DEFAULT_CAPACITY = 30;        
        bag(int initial_capacity = DEFAULT_CAPACITY);
        ~bag( );
        void reserve(int new_capacity);
        int erase(const T& target);
        void insert(const T& entry);
        int size( ) const { return used; }
    private:
        T *data;     // Pointer to partially filled dynamic array
        int used;       // How much of array is being used
        int capacity;   // Current capacity of the bag
    };
}
#include "bag2.ipp"
#endif