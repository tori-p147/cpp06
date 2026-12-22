#ifndef SERIALIZER_HPP
#define SERIALIZER_HPP

#include <string>
#include <iostream>
#include <stdint.h>
#include "Data.hpp"

class Serializer {

    private:
        Serializer() {}
    public:
        static uintptr_t serialize(Data* ptr)
        {
            return reinterpret_cast<uintptr_t>(ptr);
        }
        static Data* deserializer(uintptr_t raw)
        {
            return reinterpret_cast<Data*>(raw);
        }
};

#endif
