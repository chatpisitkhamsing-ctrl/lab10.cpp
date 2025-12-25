#include <iostream>
#include <fstream>
#include <cmath>
#include <iomanip>
#include <sstream>
using namespace std;

// ฟังก์ชันตัดเลข 0 ท้ายกรณีไม่จำเป็น เช่น 0.550 → 0.55
string trimZeros(double value, int precision = 3){
    stringstream ss;
    ss << fixed << setprecision(precision) << value;
    string s = ss.str();

    // ลบ 0 ด้านท้าย
    while(s.back() == '0') s.pop_back();
    // ถ้าบรรจบกับจุดทศนิยมให้ลบจุดออกด้วย
    if(s.back() == '.') s.pop_back();
    return s;
}

int main(){
    ifstream file("score.txt");
    if(!file){
        cout << "Cannot open file." << endl;
        return 0;
    }

    double x, sum = 0, sumSq = 0;
    int N = 0;

    while(file >> x){
        sum += x;
        sumSq += x * x;
        N++;
    }
    file.close();

    if(N == 0){
        cout << "No data." << endl;
        return 0;
    }

    double mean = sum / N;
    double stddev = sqrt((sumSq / N) - pow(mean, 2));

    cout << "Number of data = " << N << endl;
    cout << "Mean = " << trimZeros(mean) << endl;                 // mean auto format
    cout << "Standard deviation = " << fixed << setprecision(3) << stddev << endl;

    return 0;
}
