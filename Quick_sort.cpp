#include <iostream>
#include <vector>
#include <fstream>
#include <ctime>
using namespace std;

vector<int> readInput(bool readFromFile){
    vector<int> data;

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
int partition(vector<int>& arr, int low, int high){
    int pivot = arr[high];
    int i = low - 1;
    for(int j = low; j < high; j++){
        if(arr[j] < pivot){
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(vector<int>& arr, int low, int high){
    if(low >= high) return;
    int pi = partition(arr, low, high);
    quickSort(arr, low, pi - 1);
    quickSort(arr, pi + 1, high);
}

int main(){
    bool readFromFile = true;
    vector<int> arr = readInput(readFromFile);
    if (arr.empty()){
        cout << "No data to sort.\n";
        return 0;
    }

    clock_t start = clock();
    quickSort(arr, 0, arr.size()-1);
    clock_t end = clock();
    double timeTaken = double(end - start) / CLOCKS_PER_SEC;

    cout << "----- Student Info -----\n Name: Syed Abed Hasan.\n ID: C243232\n";
    cout << "\n----- Algorithm Details -----\n Algorithm Name: Quick Sort\n";
    cout << " Input Size: 100000\n";
    cout << " Execution Time: " << timeTaken << " seconds\n";

    return 0;
}
