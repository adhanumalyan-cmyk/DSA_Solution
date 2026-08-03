#include <iostream>
#include <unordered_map>

using namespace std;

int main() {

    // Create an unordered_map
    // Key type = int
    // Value type = int
    unordered_map<int, int> num_map;


    // ==================================================
    // 1. INSERT using num_map[key] = value
    // ==================================================

    num_map[10] = 100;
    num_map[20] = 200;
    num_map[30] = 300;

    cout << "After inserting values:" << endl;

    for (auto pair : num_map) {
        cout << pair.first << " -> " << pair.second << endl;
    }


    // ==================================================
    // 2. ACCESS a value using num_map[key]
    // ==================================================

    cout << "\nValue stored at key 20: "
         << num_map[20] << endl;


    // ==================================================
    // 3. FREQUENCY COUNT using num_map[key]++
    // ==================================================

    int arr[] = {1, 2, 1, 3, 2, 1};

    unordered_map<int, int> frequency;

    for (int i = 0; i < 6; i++) {
        frequency[arr[i]]++;
    }

    cout << "\nFrequency count:" << endl;

    for (auto pair : frequency) {
        cout << pair.first
             << " occurs "
             << pair.second
             << " times"
             << endl;
    }


    // ==================================================
    // 4. FIND a key using find()
    // ==================================================

    int key = 20;

    if (num_map.find(key) != num_map.end()) {
        cout << "\nKey " << key << " is found" << endl;
    }
    else {
        cout << "\nKey " << key << " is not found" << endl;
    }


    // ==================================================
    // 5. CHECK a key using count()
    // ==================================================

    if (num_map.count(30)) {
        cout << "Key 30 exists" << endl;
    }
    else {
        cout << "Key 30 does not exist" << endl;
    }


    // ==================================================
    // 6. SIZE using size()
    // ==================================================

    cout << "\nNumber of key-value pairs: "
         << num_map.size()
         << endl;


    // ==================================================
    // 7. DELETE a key using erase()
    // ==================================================

    num_map.erase(20);

    cout << "\nAfter deleting key 20:" << endl;

    for (auto pair : num_map) {
        cout << pair.first
             << " -> "
             << pair.second
             << endl;
    }


    // ==================================================
    // 8. CHECK whether map is empty using empty()
    // ==================================================

    if (num_map.empty()) {
        cout << "\nMap is empty" << endl;
    }
    else {
        cout << "\nMap is not empty" << endl;
    }


    // ==================================================
    // 9. REMOVE all elements using clear()
    // ==================================================

    num_map.clear();

    cout << "\nAll elements are removed" << endl;


    // Check empty() again after clear()
    if (num_map.empty()) {
        cout << "Now the map is empty" << endl;
    }
    else {
        cout << "Map still contains elements" << endl;
    }


    return 0;
}