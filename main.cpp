#include <iostream>
#include <cstdint>
#include <format>
#include <memory>
#include <random>
#include <array>
#include <algorithm>

static constexpr size_t ARRAY_SIZE = 500'000;

void bubbleSort(std::array<uint32_t, ARRAY_SIZE> &list);

int main()
{
    std::unique_ptr<std::array<uint32_t, ARRAY_SIZE>> list;
    list = std::make_unique<std::array<uint32_t, ARRAY_SIZE>>();
    std::random_device rd; // seed
    std::mt19937 gen(rd());
    std::uniform_int_distribution<uint32_t> dist(0, 1000000);
    

    const size_t listSize = 10000;
    for (size_t i = 0; i < listSize; ++i)
    {
        list->at(i) = dist(gen);
    }

    bubbleSort(*list);
    // std::cout << "Head (10):\n";
    // for (auto i = 0; i < 10; ++i)
    // {
    //     std::cout << std::format("{}\n", list->at(i));
    // }
}


void bubbleSort(std::array<uint32_t, ARRAY_SIZE> &list)
{
    for(size_t i = 0; i < list.size() - 1; ++i)
    {
        for(size_t j = 0; j < list.size() - i - 1; ++j)
        {
            if(list.at(j) > list.at(j + 1))
            {
                std::swap(list.at(j), list.at(j + 1));
            }
        }
    }
}