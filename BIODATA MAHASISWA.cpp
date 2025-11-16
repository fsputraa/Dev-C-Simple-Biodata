//BIODATA MAHASISWA
//Credit by nando

#include <iostream>
#include <string>

using namespace std;

int main(){
	//deklarasi
	string nama,nim,tanggallahir,jeniskelamin,jurusan,semester,alamat;
	
	//-----proses input-----
	cout<<"----------------------------------------------------------------------------------------"<<endl;
	cout<<"\t \t BIODATA MAHASISWA UNPRA PRABUMULIH \n \n "<<endl;
	
	cout<<"NAMA		: ";
	getline (cin,nama);
	//-----menyimpan data-----
	
	cout<<"NIM		: ";
	getline (cin,nim);
	//-----menyimpan data-----
	
	cout<<"TTL		: ";
	getline (cin,tanggallahir);
	//-----menyimpan data-----
	
	cout<<"JENIS KELAMIN	: ";
	getline (cin,jeniskelamin);
	//-----menyimpan data-----
	
	cout<<"JURUSAN		: ";
	getline (cin,jurusan);
	//-----menyimpan data-----
	
	cout<<"SEMESTER	: ";
	getline (cin,semester);
	//-----menyimpan data-----
	
	cout<<"ALAMAT		: ";
	getline (cin,alamat);
	//-----menyimpan data-----
	
	cout<<endl;
	cout<<"----------------------------------------------------------------------------------------"<<endl;
	 
	//-----menampilkan data-----
	cout<<"\t \t BIODATA MAHASISWA UNPRA PRABUMULIH \n \n "<<endl;

	cout<<"NAMA		: "<<nama<<endl;
	cout<<"NIM		: "<<nim<<endl;
	cout<<"TTL		: "<<tanggallahir<<endl;
	cout<<"JENIS KELAMIN	: "<<jeniskelamin<<endl;
	cout<<"JURUSAN		: "<<jurusan<<endl;
	cout<<"SEMESTER	: "<<semester<<endl;
	cout<<"ALAMAT		: "<<alamat<<endl;
	
	cout<<endl;
	cout<<"----------------------------------------------------------------------------------------"<<endl;
}
