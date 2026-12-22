#include <iostream>
#include <string>
using namespace std;

// 1. FUNGSI dengan Tipe Kembalian (return) untuk Menghitung Grade
char hitungGrade(float nilaiAkhir) {
    // PERCABANGAN: IF - ELSE Majemuk untuk penentuan grade
    if (nilaiAkhir >= 80) {
        return 'A';
    } else if (nilaiAkhir >= 70) {
        return 'B';
    } else if (nilaiAkhir >= 59) {
        return 'C';
    } else if (nilaiAkhir >= 50) {
        return 'D';
    } else {
        return 'E';
    }
}

// 2. FUNGSI VOID tanpa argumen untuk menampilkan garis pembatas
void tampilGaris() {
    cout << "-----------------------------------------------------\n";
}

int main() {
    // Ukuran komponen array yang bersifat tetap
    const int JML_MAHASISWA = 3; 

    // ARRAY: Deklarasi Array Berdimensi Satu untuk menyimpan data kolektif
    string nama[JML_MAHASISWA];
    float nilaiTugas[JML_MAHASISWA];
    float nilaiUTS[JML_MAHASISWA];
    float nilaiUAS[JML_MAHASISWA];
    float nilaiAkhir[JML_MAHASISWA];
    char grade[JML_MAHASISWA];

    cout << "=== PROGRAM PERHITUNGAN NILAI MAHASISWA ===\n\n";

    // PERULANGAN: FOR Loop untuk menginput nilai ke dalam array
    for (int i = 0; i < JML_MAHASISWA; i++) {
        cout << "Input Data Mahasiswa ke-" << (i + 1) << ":\n";
        cout << "Nama Mahasiswa : ";
        cin >> nama[i];
        cout << "Nilai Tugas    : ";
        cin >> nilaiTugas[i];
        cout << "Nilai UTS      : ";
        cin >> nilaiUTS[i];
        cout << "Nilai UAS      : ";
        cin >> nilaiUAS[i];
        
        // Perhitungan nilai murni (30% Tugas + 30% UTS + 40% UAS)
        nilaiAkhir[i] = (nilaiTugas[i] * 0.3) + (nilaiUTS[i] * 0.3) + (nilaiUAS[i] * 0.4);
        
        // PEMANGGILAN FUNGSI: Memanggil fungsi hitungGrade
        grade[i] = hitungGrade(nilaiAkhir[i]);
        cout << endl;
    }

    // Pemanggilan FUNGSI VOID
    tampilGaris();
    cout << "No\tNama\tNilai Akhir\tGrade\tKeterangan\n";
    tampilGaris();

    // PERULANGAN: FOR Loop untuk mengakses dan menampilkan elemen array
    for (int i = 0; i < JML_MAHASISWA; i++) {
        cout << (i + 1) << "\t" << nama[i] << "\t" << nilaiAkhir[i] << "\t\t" << grade[i] << "\t";
        
        // PERCABANGAN: Switch-Case untuk menentukan status kelulusan
        switch (grade[i]) {
            case 'A':
            case 'B':
            case 'C':
                cout << "LULUS\n";
                break;
            case 'D':
            case 'E':
                cout << "TIDAK LULUS\n";
                break;
            default:
                cout << "INVALID\n";
                break;
        }
    }
    tampilGaris();

    return 0;
}