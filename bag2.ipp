namespace cs270
{
template <class T>
bag<T>::bag(int initial_capacity){
data = new T(initial_capacity)
capacity = initial_capacity
used = 0;
}

template <class T>
bag<T>::bag(){
    delete [] data;
}

template <class T>
void bag<T>::reserve(int new_capacity){
    T*larger_array;

    if (new_capacity == capacity){
        return;
    }

    if (new_capacity < used){
        new_capacity = used;
    }

    larger_array = new T[new_capacity];
    std::copy(data, data + used, larger_array);
    delete [] data;
    data = larger_array;
}

template <class T>
void bag<T>::insert(const T& entry){
    if (used == capacity){
        reserve(2*capacity + 1);
    }
    data[used] = entry;
    used++;

}

}