#include <iostream>
#include <string>
using namespace std;

// Base class 1
class Printer {
protected:
    int printSpeed;
    bool isColor;

public:
    Printer(int speed, bool color) {
        printSpeed = speed;
        isColor = color;
    }

    void printDocument(string fileName) {
        cout << "Printing document: " << fileName << endl;
        cout << "Print speed: " << printSpeed << " pages per minute" << endl;

        if (isColor)
            cout << "Color printing: Yes" << endl;
        else
            cout << "Color printing: No" << endl;
    }
};

// Base class 2
class Scanner {
protected:
    int resolution;
    string scanType;

public:
    Scanner(int dpi, string type) {
        resolution = dpi;
        scanType = type;
    }

    void scanDocument(string fileName) {
        cout << "Scanning document: " << fileName << endl;
        cout << "Resolution: " << resolution << " DPI" << endl;
        cout << "Scan type: " << scanType << endl;
    }
};

// Derived class
class MultiFunctionPrinter : public Printer, public Scanner {
private:
    string modelName;

public:
    MultiFunctionPrinter(string model, int speed, bool color,
                         int dpi, string type)
        : Printer(speed, color), Scanner(dpi, type) {
        modelName = model;
    }

    void copyDocument(string fileName) {
        cout << "\nCopying document: " << fileName << endl;
        scanDocument(fileName);
        printDocument(fileName);
    }

    void displayDetails() {
        cout << "Model Name: " << modelName << endl;
        cout << "Print Speed: " << printSpeed << " pages per minute" << endl;
        cout << "Color Printing: "
             << (isColor ? "Yes" : "No") << endl;
        cout << "Scanner Resolution: " << resolution << " DPI" << endl;
        cout << "Scan Type: " << scanType << endl;
    }
};

int main() {
    MultiFunctionPrinter mfp("HP Smart Tank 580", 12, true,
                             1200, "Flatbed");

    cout << "=== Printer Details ===" << endl;
    mfp.displayDetails();

    cout << "\n=== Printing Document ===" << endl;
    mfp.printDocument("report.pdf");

    cout << "\n=== Scanning Document ===" << endl;
    mfp.scanDocument("notes.pdf");

    cout << "\n=== Copying Document ===" << endl;
    mfp.copyDocument("assignment.pdf");

    return 0;
}
