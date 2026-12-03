#include "HashTableChaining.h"
#include "HashFunctions.h"
#include <iostream>
#include <iomanip>
using namespace std;
 
HashTableChaining::HashTableChaining(int tableSize)
{
    table.resize(tableSize);        // tableSize empty chains
    count = 0;
}
 
// ============================ Q2 ============================
bool HashTableChaining::insert(int key)
{
    return false;                   // TODO: search first, then
}                                   //       push_back on its chain
 
bool HashTableChaining::search(int key) const
{
    return false;                   // TODO: walk ONE chain
}
 
int HashTableChaining::longestChain() const
{
    return 0;                       // TODO: the largest chain size()
}
 
// ============================ Q7 ============================
bool HashTableChaining::remove(int key)
{
    return false;                   // TODO: list::remove, count--
}
 
// ============================ given ============================
int HashTableChaining::size() const
{
    return (int)table.size();
}
 
int HashTableChaining::keyCount() const
{
    return count;
}
 
double HashTableChaining::loadFactor() const
{
    return (double)count / size();  // (double): no integer division
}
 
void HashTableChaining::printTable() const
{
    for (int i = 0; i < size(); i++) {
        cout << setw(4) << i << ":";
        bool first = true;
        for (int k : table[i]) {
            cout << (first ? " " : " -> ") << k;
            first = false;
        }
        cout << endl;
    }
}
