#include <list>
#include <vector>
#include <utility>
#include <iostream>

template<typename K, typename V>
class SimpleHashTable {
private:
    // 链表数组
    std::vector<std::list<std::pair<K, V>>> table;
    size_t size;

    // 简单的哈希函数
    size_t hashFunction(const K& key) {
        return std::hash<K>()(key) % size;
    }//哈希函数计算哈希值 

public:
    SimpleHashTable(size_t initSize) : size(initSize) {
        table.resize(size);
    }

    void insert(const K& key, const V& value) {
        size_t index = hashFunction(key);
        auto& list = table[index];
        for (auto& pair : list) {
            if (pair.first == key) {
                pair.second = value;
                return;
            }
        }
        list.emplace_back(key, value);
    }

    bool retrieve(const K& key, V& value) {
        size_t index = hashFunction(key);
        auto& list = table[index];
        for (auto& pair : list) {
            if (pair.first == key) {
                value = pair.second;
                return true;
            }
        }
        return false;
    }

    void remove(const K& key) {
        size_t index = hashFunction(key);
        auto& list = table[index];
        auto it = std::find_if(list.begin(), list.end(), [&key](const std::pair<K, V>& pair) {
            return pair.first == key;
        });
        if (it != list.end()) {
            list.erase(it);
        }
    }
};

int main() {
    SimpleHashTable<int, std::string> hashTable(10);

    hashTable.insert(1, "One");
    hashTable.insert(2, "Two");
    hashTable.insert(3, "Three");

    std::string value;
    if (hashTable.retrieve(2, value)) {
        std::cout << "Retrieved: " << value << std::endl;
    } else {
        std::cout << "Value not found." << std::endl;
    }

    hashTable.remove(2);
    if (!hashTable.retrieve(2, value)) {
        std::cout << "Value removed." << std::endl;
    }

    return 0;
}
