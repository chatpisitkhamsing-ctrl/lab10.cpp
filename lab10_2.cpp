#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main (){
	ifstream source;
	ofstream dest;
	source.open("cheerbook.txt");
	dest.open("cheerbook_copy.txt");
	
	//กรอก Code เฉพาะส่วนนี้ ให้สอดคล้องกับโจทย์และ Code ส่วนอื่น ๆ 
	//โดยห้ามแก้ไข Code ในส่วนอื่น ๆ
	
	string line;
	
	// เขียนบรรทัดแรก
	dest << "-------------------- BOOM ---------------------" << endl;
	
	// อ่านและคัดลอกข้อมูลทั้งหมดจาก cheerbook.txt
	while (getline(source, line)) {
		dest << line << endl;
	}
	
	// เขียนบรรทัดสุดท้าย
	dest << "-------------------- HA!! ---------------------" << endl;
	
	source.close();
	dest.close();
	return 0;
}