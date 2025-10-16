// q1
#include <iostream>
using namespace std;

int main() {
    int n;

    // Input size of array
    cout << "Enter the array's size: ";
    cin >> n;

    int a[n];

    // Input array elements
    cout << "Enter array's elements:\n";
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }

    // Display negative elements
    cout << "\nNegative elements in the array are:\n";
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            cout << a[i] << " ";
        }
    }

    return 0;
}



q2
#include <iostream>
using namespace std;

int main() {
    int rows, cols;

    Input number of rows and columns
    cout << "Enter the array's row size: ";
    cin >> rows;

    cout << "Enter the array's column size: ";
    cin >> cols;

    int a[rows][cols];

    // Input array elements
    cout << "Enter array's elements:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    }

    // Find the largest element
    int largest = a[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (a[i][j] > largest) {
                largest = a[i][j];
            }
        }
    }

    // Display result
    cout << "\nThe largest element in the 2D array is: " << largest << endl;

    return 0;
}


q3

#include <iostream>
using namespace std;

int main() {
    int rows, cols;

    // Input number of rows and columns
    cout << "Enter the array's row & column size: ";
    cin >> rows >> cols;

    int a[rows][cols], transpose[cols][rows];

    // Input array elements
    cout << "Enter array's elements:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    }

    // Find transpose of the matrix
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            transpose[j][i] = a[i][j];
        }
    }

    // Display original matrix
    cout << "\nOriginal Matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    // Display transpose matrix
    cout << "\nTranspose Matrix:\n";
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            cout << transpose[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}


q4

#include <iostream>
using namespace std;

int main() {
    int rows, cols;

    // Input number of rows and columns
    cout << "Enter the array's row size: ";
    cin >> rows;

    cout << "Enter the array's column size: ";
    cin >> cols;

    int a[rows][cols];

    // Input array elements
    cout << "Enter array's elements:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    }

    // Display array
    cout << "\nThe 2D Array is:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    // Calculate and display sum of each row
    cout << "\nSum of each row:\n";
    for (int i = 0; i < rows; i++) {
        int rowSum = 0;
        for (int j = 0; j < cols; j++) {
            rowSum += a[i][j];
        }
        cout << "Sum of Row " << i << " = " << rowSum << endl;
    }

    // Calculate and display sum of each column
    cout << "\nSum of each column:\n";
    for (int j = 0; j < cols; j++) {
        int colSum = 0;
        for (int i = 0; i < rows; i++) {
            colSum += a[i][j];
        }
        cout << "Sum of Column " << j << " = " << colSum << endl;
    }

    return 0;
}
