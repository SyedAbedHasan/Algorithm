#include <iostream>
#include <vector>
#include <fstream>
#include <ctime>
using namespace std;

vector<int> readInput(bool readFromFile){
    vector<int> data;
    data.push_back(-1e9+10);

    if (readFromFile){
        ifstream file("test_cases.txt");
        if (!file){
            cout << "Error opening file!\n";
            return data;
        }
        int value;
        while (file >> value){
            data.push_back(value);
        }
        file.close();
    }
    else{
        int n;
        cout << "Enter number of elements: ";
        cin >> n;
        data.resize(n);
        cout << "Enter " << n << " numbers:\n";
        for (int i = 0; i < n; i++){
            cin >> data[i];
        }
    }
    return data;
}

void insertionSort(vector<int>& v, int n){
    for(int i = 1; i < n; i++){
        int key = v[i];
        int j = i - 1;
        while(j >= 0 && v[j] > key){
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = key;
    }
}

int main(){
    bool readFromFile = true;

    vector<int> arr = readInput(readFromFile);

    if (arr.empty()){
        cout << "No data to sort.\n";
        return 0;
    }
    clock_t start = clock();
    insertionSort(arr, arr.size());
    clock_t end = clock();
    double timeTaken = double(end - start) / CLOCKS_PER_SEC;

    cout << "----- Student Info -----\n Name: Syed Abed Hasan.\n ID: C243232\n";
    cout << "\n----- Algorithm Details -----\n Algorithm Name: Insertion Sort\n";
    cout << " Input Size: 100000\n";
    cout << " Execution Time: " << timeTaken << " seconds\n";

    return 0;
}
