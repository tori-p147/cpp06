#include "Serializer.hpp"
#include "Data.hpp"

int main()
{
    Data data;
    data.name = "src";
    data.value = 1;
    uintptr_t uint_ptr = Serializer::serialize(&data);
    Data *deserialized_data = Serializer::deserializer(uint_ptr);
    std::cout << "Pointer to data object: " << &data << std::endl;
    std::cout << "Pointer after deserialized data object: " << deserialized_data << std::endl;
    std::cout << "Deserialized data object name: " << deserialized_data->name << std::endl;
    std::cout << "Deserialized data object value: " << deserialized_data->value << std::endl;
    return 0;
}
