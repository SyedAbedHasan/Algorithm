#include <iostream>
#include <vector>
#include <fstream>
#include <ctime>
using namespace std;

vector<int> readInput(bool readFromFile)
{
    vector<int> data;
    if (readFromFile)
    {
        ifstream file("test_cases.txt");
        if (!file)
        {
            cout << "Error opening file!\n";
            return data;
        }
        int value;
        while (file >> value)
        {
            data.push_back(value);
        }
        file.close();
    }
    else
    {
        int n;
        cout << "Enter number of elements: ";
        cin >> n;
        data.resize(n);
        cout << "Enter " << n << " numbers:\n";
        for (int i = 0; i < n; i++)
        {
            cin >> data[i];
        }
    }
    return data;
}

void merge(vector<int>& v, int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<int> L(n1), R(n2);

    for(int i = 0; i < n1; i++)
        L[i] = v[left + i];

    for(int j = 0; j < n2; j++)
        R[j] = v[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while(i < n1 && j < n2)
    {
        if(L[i] <= R[j])
        {
            v[k] = L[i];
            i++;
        }
        else
        {
            v[k] = R[j];
            j++;
        }
        k++;
    }
    while(i < n1)
    {
        v[k++] = L[i++];
    }
    while(j < n2)
    {
        v[k++] = R[j++];
    }
}

void MergeSort(vector<int>& v, int left, int right)
{
    if(left >= right) return;

    int mid = left + (right - left) / 2;

    MergeSort(v, left, mid);
    MergeSort(v, mid + 1, right);

    merge(v, left, mid, right);
}

int main()
{
    bool readFromFile = true;
    vector<int> arr = readInput(readFromFile);
    if (arr.empty())
    {
        cout << "No data to sort.\n";
        return 0;
    }
    clock_t start = clock();
    MergeSort(arr, 0, arr.size()-1);
    clock_t end = clock();
    double timeTaken = double(end - start) / CLOCKS_PER_SEC;

    cout << "----- Student Info -----\n Name: Syed Abed Hasan.\n ID: C243232\n";
    cout << "\n----- Algorithm Details -----\n Algorithm Name: Merge Sort\n";
    cout << " Input Size: 100000\n";
    cout << " Execution Time: " << timeTaken << " seconds\n";

    return 0;
}
