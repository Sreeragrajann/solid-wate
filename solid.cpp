#include <iostream>
#include <string>
using namespace std;

void landfill() {
    cout << "\n[Landfill] Waste sent to landfill.\n";
    cout << "--- Process End ---\n";
}

void biofuel() {
    cout << "\n[Biofuel] Waste converted to biofuel.\n";
    cout << "Returning to waste processing (Rtn)...\n";
}

void organicFertilizer() {
    cout << "\n[Organic Fertilizer] Waste converted to fertilizer.\n";
    cout << "Returning to waste processing (Rtn)...\n";
}

void recycle() {
    cout << "\n[Recycle] Waste recycled for other applications.\n";
    cout << "Returning to waste processing (Rtn)...\n";
}

void reuse() {
    cout << "\n[Reuse] Waste reused for other applications.\n";
    cout << "Returning to waste processing (Rtn)...\n";
}

void checkEnergy() {
    string energy;
    cout << "Does the organic waste have high energy content? (yes/no): ";
    cin >> energy;
    if (energy == "yes") {
        biofuel();
    } else {
        organicFertilizer();
    }
}

void organicCheck() {
    string reusable;
    cout << "Is the organic waste reusable? (yes/no): ";
    cin >> reusable;
    if (reusable == "yes") {
        reuse();
    } else {
        checkEnergy();
    }
}

void recyclableCheck() {
    string recyclable;
    cout << "Is the non-organic waste recyclable? (yes/no): ";
    cin >> recyclable;
    if (recyclable == "yes") {
        recycle();
    } else {
        landfill();
    }
}

int main() {
    cout << "--- Solid Waste Management Process ---\n";

    while (true) {
        string wasteType;
        cout << "\nNew cycle: Get Waste\n";
        cout << "Is the waste organic? (yes/no): ";
        cin >> wasteType;

        if (wasteType == "yes") {
            organicCheck();
        } else {
            recyclableCheck();
        }

        string again;
        cout << "\nDo you want to process another waste item? (yes/no): ";
        cin >> again;
        if (again != "yes") {
            cout << "\n--- Solid Waste Management End ---\n";
            break;
        }
    }

    return 0;
}
