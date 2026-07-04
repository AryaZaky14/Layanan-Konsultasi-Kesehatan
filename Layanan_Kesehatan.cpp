#include <iostream>
#include <string>

using namespace std;

int main() {
    string jawaban[5];
    int pilihan, subPilihan, uang, kembalian;
    string username, password;

    // Akun permanen
    string akunPermanenUsername = "admin";
    string akunPermanenPassword = "12345";

    do {
        system("cls");
        cout << "\n=== Program Sign In/Sign Up ===" << endl;
        cout << "1. Sign Up (Buat Akun)" << endl;
        cout << "2. Sign In (Masuk Akun)" << endl;
        cout << "3. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;
	
		if (cin.fail()) {
			cin.clear(); 
			cin.ignore(1000, '\n'); 
			cout << "-------------------------------------------" << endl;
		    cout << "Input tidak valid! Harap masukkan angka...." << endl;
			cout << "-------------------------------------------" << endl;
			system("pause");
			continue;
		}
        
        switch (pilihan) {
        	case 1:{
        		system("cls");
	            cout << "=== Sign Up ===" << endl;
	            cin.ignore();
	            cout << "Masukkan username: ";
	            getline(cin, username);
	            cout << "Masukkan password: ";
	            getline(cin, password);
	            cout << "----------------------------------------------" << endl;
	            cout << "Registrasi berhasil! Kembali ke menu utama...." << endl;
	            cout << "----------------------------------------------" << endl;
	            system("pause");   
				break;
			}
            case 2:{
            	string loginUsername, loginPassword;
	            system("cls");
	            cout << "=== Sign In ===" << endl;
	            cin.ignore();
	            cout << "Masukkan username: ";
	            getline(cin, loginUsername);
	            cout << "Masukkan password: ";
	            getline(cin, loginPassword);

            if ((loginUsername == username && loginPassword == password) ||
                (loginUsername == akunPermanenUsername && loginPassword == akunPermanenPassword)) {

                do {
                    system("cls");
                    cout << "\n=== Menu Utama ===" << endl;
                    cout << "1. Konsultasi" << endl;
                    cout << "2. Beli Obat" << endl;
                    cout << "3. Logout" << endl;
                    cout << "Pilih menu: ";
                    cin >> subPilihan;
                    
                    if (cin.fail()) {
			            cin.clear(); 
			            cin.ignore(1000, '\n'); 
			            cout << "-------------------------------------------" << endl;
			            cout << "Input tidak valid! Harap masukkan angka...." << endl;
			            cout << "-------------------------------------------" << endl;
			            system("pause");
			            continue;
			        }

                    if (subPilihan == 1) {
                    	// Menu 1
                        system("cls");
                        cout << "=== Konsultasi ===" << endl;

                        // Pertanyaan 
                        cout << "1. Apa gejala utama yang Anda rasakan saat ini?" << endl;
                        cout << "   A. Nyeri pada tubuh" << endl;
                        cout << "   B. Demam tinggi" << endl;
                        cout << "   C. Batuk atau pilek" << endl;
                        cout << "   D. Masalah pencernaan" << endl;
                        cout << "   Pilihan Anda: ";
                        cin >> jawaban[0];

                        cout << "2. Berapa lama gejala tersebut sudah Anda alami?" << endl;
                        cout << "   A. Baru muncul (1-2 hari)" << endl;
                        cout << "   B. Beberapa hari (3-5 hari)" << endl;
                        cout << "   C. Lebih dari 1 minggu" << endl;
                        cout << "   D. Tidak terus-menerus, muncul sesekali" << endl;
                        cout << "   Pilihan Anda: ";
                        cin >> jawaban[1];

                        cout << "3. Apakah gejala Anda memburuk di kondisi tertentu?" << endl;
                        cout << "   A. Setelah makan makanan tertentu" << endl;
                        cout << "   B. Saat aktivitas fisik berat" << endl;
                        cout << "   C. Saat cuaca dingin atau malam hari" << endl;
                        cout << "   D. Tidak ada pola tertentu" << endl;
                        cout << "   Pilihan Anda: ";
                        cin >> jawaban[2];

                        cout << "4. Apakah Anda sudah mencoba pengobatan sebelumnya?" << endl;
                        cout << "   A. Obat bebas dari apotek" << endl;
                        cout << "   B. Obat herbal atau tradisional" << endl;
                        cout << "   C. Tidak mencoba pengobatan apa pun" << endl;
                        cout << "   D. Sudah, tetapi tanpa efek yang signifikan" << endl;
                        cout << "   Pilihan Anda: ";
                        cin >> jawaban[3];

                        cout << "5. Apakah Anda memiliki riwayat penyakit lain atau alergi obat?" << endl;
                        cout << "   A. Ya, alergi obat tertentu" << endl;
                        cout << "   B. Ya, penyakit kronis seperti diabetes atau hipertensi" << endl;
                        cout << "   C. Tidak ada riwayat penyakit lain" << endl;
                        cout << "   D. Tidak yakin" << endl;
                        cout << "   Pilihan Anda: ";
                        cin >> jawaban[4];

                        system("cls");
                        cout << "=== Hasil Konsultasi ===" << endl;

                        // Pola Jawaban
                        if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgi akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannta dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda telah mengalami alergi pada suatu makanan sehingga menyebabka nyeri pada tubuh. Untuk pengobatannya saya sarankan beberapa obat diantaranya cetrizine,diphenhydramine, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena cedera pada otot akibat banyak beraktivitas berlebihan. Untuk pengobatannya saya sarankan beberapa pilihan diantaranya Oskadon, Paramex, dll." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Fibromyalgia akibat perubahan cuaca yang tidak menentu. Untuk pengobatannya dapat menggunakan paracetamol,  amitriptyline, duloxetine, atau milnacipran." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "A" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena infeksi virus atau bakteri yang menyebabkan nyeri dan peradangan pada tubuh. Untuk pengobatannya dapat menggunakan paracetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda telah keracunan makanan atau alergi makanan yang menyebabkan demam tinggi setelah makan suatu makanan. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen, oralit, dan lactobacillus." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda telah terkena infeksi akibat lalu aktivitas anda yang berat memperburuk kondisi tubuh.Untuk pengobatannya dapat menggunakan paracetamol dan ibuprofen." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena flu tinggi akibat cuaca dingin saat malam hari. Untuk pengobatannya dapat menggunakan paracetamol, ibuprofen atau dekongestan" << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "B" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda Terkena demam tinggi akibat kecapean dan stress fisik, Sebenarnya cukup dengan istirahat cukup dan minum air putih saja dapat mengurangi demam tersebut atau dapat meredakannya dengan meminum obat seperti parasetamol." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda batuk atau pilek disebabkan oleh alergi makanan dan reaksi histamin jika dibiarkan nanti batuk atau pilek akan semakin parah. Untuk meredakan batuk atau pilek dapat menggunakan obat yang mengandung antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda batuk dan pilek saat aktivitas berat disebabkan penurunan imun sementara, iritasi saluran pernapasan dan paparan udara dingin. Untuk pengobatannya dapat menggunakan obat yang mengandung dekongestan dan antihistamin." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek saat cuaca dingin atau malam hari disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "C" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda mengalami batuk dan pilek pada kondisi tertentu disebabkan karena perubahan cuaca secara mendadak atau kondisi tubuh kurang baik. Untuk menguranginya anda dapat beristirahat secara cukup kurangi aktivitas diluar ruangan, jika memerlukan obat dapat menggunakan obat yang memiliki kandungan antihistamin dan dekongestan." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "A" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "B" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "C" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "A" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena GERD yang disebabkan oleh gangguan pada pencernaan akibat makan makanan yang membuat pencernaan anda sensitif. Untuk penyembuhannya dapat menggunakan obat yang mengandung antasida." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "B" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena dispepsia akibat aktifitas fisik berat. Untuk pengobatannya dapat menggunakan obat yang memiliki kandungan antispasmodik dan prokinetik." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "C" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika cuaca dingin pada malam hari. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "A" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "B" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "C" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "A") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "B") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "D" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "C") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else if (jawaban[0] == "" && jawaban[1] == "D" && jawaban[2] == "D" && jawaban[3] == "D" && jawaban[4] == "D") {
                            cout << "Anda terkena penyakit Irritable Bowel Syndrome (IBS) yang sering terjadi ketika situasi tak tentu setelah makan, perut kosong, dan perubahan cuaca. Untuk mengobatinnya  pilih obat yang mengandung antipasmodik, probiotik, dan loperamide." << endl;
                        } else {
                            cout << "Gejala Anda tidak dapat dikenali secara pasti. Rekomendasi: Konsultasi lebih lanjut." << endl;
                        }
						cout << "---------------------------------------------";
                        cout << "\nTekan Enter untuk kembali ke menu utama...." << endl;
                        cin.ignore();
                        cout << "---------------------------------------------" << endl;
                        system("pause");
                    }

                    if (subPilihan == 2) {
                    	// Menu 2
                        system("cls");
                        struct obat{
                        	int pilihTipe;
                        	int obatPilihan1;
                        	int obatPilihan2;
                        	int jumlahObat;
						};
						obat dataObat;
                        cout << "=== Beli Obat ===" << endl;
                        cout << "1. Tablet" << endl;
                        cout << "2. Sirup" << endl;
                        cout << "3. Kembali" << endl;
                        cout << "Pilih tipe obat [1-3]: ";
                        cin >> dataObat.pilihTipe;
                        int total;
						
						if (cin.fail()) {
							cin.clear(); 
							cin.ignore(1000, '\n'); 
							cout << "-------------------------------------------" << endl;
						    cout << "Input tidak valid! Harap masukkan angka...." << endl;
							cout << "-------------------------------------------" << endl;
							system("pause");
							continue;
						}
						
                        if (dataObat.pilihTipe == 1) {
                            cout << "\n=== Daftar Obat Tablet ===" << endl;
                            cout << "1. Cetirizine: Rp 10.000" << endl;
                            cout << "   Cetirizine digunakan untuk mengobati :" << endl;
                            cout << "   - Alergi" << endl;
                            cout << "   - Peradangan" << endl;
                            cout << "   - Urtikura (Biduran)" << endl;
                            cout << endl;
                            cout << "   Dosis" << endl;
                            cout << "   - Dewasa dan anak anak lebih dari 12 tahun : 5 mg dua kali sehari" << endl;
                            cout << "   - Anak-anak 6-11 tahun : 5 mg dua kali sehari" << endl;
                            cout << "   - Anak-anak 2-5 tahun : 5 mg sekali sehari" << endl;
                            cout << endl;
                            cout << "   Efek Samping" << endl;
                            cout << "   - Mengantuk" << endl;
                            cout << "   - Pusing" << endl;
                            cout << "   - Gangguan Pencernaan" << endl;
                            cout << "   - Mulut Kering" << endl;
                            cout << "   - Kelelahan" << endl;
                            cout << endl;
                            cout << "2. Diphenhydramine: Rp 10.000" << endl;
                            cout << "   Diphenhydramine digunakan untuk mengobati :" << endl;
                            cout << "   - Alergi" << endl;
                            cout << "   - Insomnia" << endl;
                            cout << "   - Urtikura (Biduran)" << endl;
                            cout << endl;
                            cout << "   Dosis" << endl;
                            cout << "   - Dewasa dan anak anak lebih dari 12 tahun : 25-50 mg setiap 4-6 jam (maksimal 300 mg/hari)" << endl;
                            cout << "   - Anak-anak 6-11 tahun : 12,5-25 mg setiap 4-6 jam (maksimal 150 mg/hari)" << endl;
                            cout << endl;
                            cout << "   Efek Samping" << endl;
                            cout << "   - Mengantuk" << endl;
                            cout << "   - Pusing" << endl;
                            cout << "   - Gangguan Pencernaan" << endl;
                            cout << "   - Mulut Kering" << endl;
                            cout << endl;
                            cout << "3. Oskadon: Rp 5.000" << endl;
                            cout << "   Oskadon digunakan untuk mengobati :" << endl;
                            cout << "   - Sakit Kepala" << endl;
                            cout << "   - Nyeri Kepala" << endl;
                            cout << "   - Nyeri Perut" << endl;
                            cout << endl;
                            cout << "   Dosis" << endl;
                            cout << "   - Dewasa dan anak anak lebih dari 12 tahun : 1 tablet, diminum setiap 4-6 jam sesuai kebutuhan (maksimal 4 tablet per hari)" << endl;
                            cout << "   - Anak-anak kurang dari 12 tahun : Tidak disarankan" << endl;
                            cout << endl;
                            cout << "   Efek Samping" << endl;
                            cout << "   - Mual" << endl;
                            cout << "   - Alergi" << endl;
                            cout << "   - Nyeri Lambung" << endl;
                            cout << endl;
                            cout << "4. Paramex: Rp 5.000" << endl;
                            cout << "   Paramex digunakan untuk mengobati :" << endl;
                            cout << "   - Sakit Kepala" << endl;
                            cout << "   - Flu" << endl;
                            cout << "   - Demam" << endl;
                            cout << "   - Nyeri" << endl;
                            cout << endl;
                            cout << "   Dosis" << endl;
                            cout << "   - Dewasa dan anak anak lebih dari 12 tahun : 1-2 tablet, diminum 4-6 jam sesuai kebutuhan (Maksimal 8 tablet per hari)" << endl;
                            cout << "   - Anak-anak kurang dari 12 tahun : Tidak disarankan" << endl;
                            cout << endl;
                            cout << "   Efek Samping" << endl;
                            cout << "   - Mual" << endl;
                            cout << "   - Reaksi Alergi" << endl;
                            cout << "   - Pusing" << endl;
                            cout << endl;
                            cout << "5. Paracetamol: Rp 5.000" << endl;
                            cout << "   Paracetamol digunakan untuk mengobati :" << endl;
                            cout << "   - Sakit Kepala" << endl;
                            cout << "   - Flu" << endl;
                            cout << "   - Demam" << endl;
                            cout << "   - Nyeri" << endl;
                            cout << endl;
                            cout << "   Dosis" << endl;
                            cout << "   - Dewasa dan anak anak lebih dari 12 tahun : 500-1000 mg setiap 4-6 jam (maksimal 4000 mg/hari)" << endl;
                            cout << "   - Anak-anak kurang dari 12 tahun :  10-15 mg/kh berat badan setiap 4-6 jam (maksimal 60 mg/kg/hari)" << endl;
                            cout << endl;
                            cout << "   Efek Samping" << endl;
                            cout << "   - Mual" << endl;
                            cout << "   - Reaksi Alergi" << endl;
                            cout << "   - Kerusakan hari (jika overdosis)" << endl;
                            cout << endl;
                            cout << "6. Amitriptyline: Rp 15.000" << endl;
                            cout << "   Amitriptyline digunakan untuk mengobati :" << endl;
                            cout << "   - Depresi" << endl;
                            cout << "   - Gangguan tidur" << endl;
                            cout << "   - Nyeri" << endl;
                            cout << endl;
                            cout << "   Dosis" << endl;
                            cout << "   - Dewasa dan anak anak lebih dari 12 tahun : 25-50 mg sehari, sebelum tidur" << endl;
                            cout << "   - Anak-anak kurang dari 12 tahun : 10-25 mg per hari, diberikan 1-2 jam sebelum tidur" << endl;
                            cout << endl;
                            cout << "   Efek Samping" << endl;
                            cout << "   - Mengantuk" << endl;
                            cout << "   - Mulut Keing" << endl;
                            cout << "   - Pusing" << endl;
                            cout << endl;
                            cout << "7. Duloxetine: Rp 45.000" << endl;
                            cout << "   Duloxetine digunakan untuk mengobati :" << endl;
                            cout << "   - Depresi" << endl;
                            cout << "   - Nyeri" << endl;
                            cout << endl;
                            cout << "   Dosis" << endl;
                            cout << "   - Dewasa dan anak anak lebih dari 12 tahun : 40-60 mg per hari" << endl;
                            cout << "   - Anak-anak kurang dari 12 tahun : 30 mg per hari" << endl;
                            cout << endl;
                            cout << "   Efek Samping" << endl;
                            cout << "   - Mual" << endl;
                            cout << "   - Penurunan Nafsu Makan" << endl;
                            cout << "   - Pusing" << endl;
                            cout << endl;
                            cout << "8. Milnacipran: Rp 50.000" << endl;
                            cout << "   Milnacipran digunakan untuk mengobati :" << endl;
                            cout << "   - Depresi" << endl;
                            cout << "   - Nyeri" << endl;
                            cout << endl;
                            cout << "   Dosis" << endl;
                            cout << "   - Dewasa dan anak anak : 25 mg per hari" << endl;
                            cout << endl;
                            cout << "   Efek Samping" << endl;
                            cout << "   - Mual" << endl;
                            cout << "   - Sakit Kepala" << endl;
                            cout << "   - Pusing" << endl;
                            cout << endl;
                            
                            cout << "Pilih Nomor Obat [1-8]: ";
                            cin >> dataObat.obatPilihan1;
                            
                            if (cin.fail()) {
								cin.clear(); 
								cin.ignore(1000, '\n'); 
								cout << "-------------------------------------------" << endl;
							    cout << "Input tidak valid! Harap masukkan angka...." << endl;
								cout << "-------------------------------------------" << endl;
								system("pause");
								continue;
							}

                            if (dataObat.obatPilihan1 == 1 || dataObat.obatPilihan1 == 2 || dataObat.obatPilihan1 == 3 || dataObat.obatPilihan1 == 4 || dataObat.obatPilihan1 == 5 || dataObat.obatPilihan1 == 6 || dataObat.obatPilihan1 == 7 || dataObat.obatPilihan1 == 8) {
                                cout << "Berapa banyak obat yang ingin dibeli? ";
                                cin >> dataObat.jumlahObat;
                                
                            	if (cin.fail()) {
									cin.clear(); 
									cin.ignore(1000, '\n'); 
									cout << "-------------------------------------------" << endl;
								    cout << "Input tidak valid! Harap masukkan angka...." << endl;
									cout << "-------------------------------------------" << endl;
									system("pause");
									continue;
								}

                                if (dataObat.obatPilihan1 == 1) {
                                	total = dataObat.jumlahObat * 10000;	
								} else if (dataObat.obatPilihan1 == 2){
                                	total = dataObat.jumlahObat * 10000;
								} else if (dataObat.obatPilihan1 == 3){
                                	total = dataObat.jumlahObat * 5000;
								} else if (dataObat.obatPilihan1 == 4){
                                	total = dataObat.jumlahObat * 5000;
                                } else if (dataObat.obatPilihan1 == 5){
                                	total = dataObat.jumlahObat * 5000;
                               	} else if (dataObat.obatPilihan1 == 6){
                                	total = dataObat.jumlahObat * 15000;
                                } else if (dataObat.obatPilihan1 == 7){
                                	total = dataObat.jumlahObat * 45000;
                                } else if (dataObat.obatPilihan1 == 8){
                                	total = dataObat.jumlahObat * 50000;
                            	}

                                cout << "Total harga: Rp. " << total << endl;
                                cout << "---------------------------------------------------" << endl;
                                cout << "Masukkan uang Anda: Rp. ";
                                cin >> uang;
                                
                                		if (cin.fail()) {
											cin.clear(); 
											cin.ignore(1000, '\n'); 
											cout << "---------------------------------------------------" << endl;
										    cout << "Input tidak valid! Harap masukkan nominal angka...." << endl;
											cout << "---------------------------------------------------" << endl;
											system("pause");
											continue;
										}

                                if (uang >= total) {
                                    kembalian = uang - total;
                                    cout << "---------------------------------------------------" << endl;
                                    cout << "Pembelian berhasil. Kembalian Anda: Rp. " << kembalian << endl;
                                } else {
                                	cout << "---------------------------------------------------" << endl;
                                    cout << "Uang Anda tidak cukup untuk melakukan pembelian...." << endl;
                                    cout << "---------------------------------------------------" << endl;
                                }

                                cout << "\nTekan Enter untuk kembali ke menu..." << endl;
                                cin.ignore();
                                cout << "---------------------------------------------------" << endl;
                                system("pause");
                            } else {
                            	cout << "-------------------------------------------------------------------------" << endl;
                                cout << "Pilihan obat tidak ada di Daftar Obat , Silahkan pergi ke Menu Utama....." << endl;
                                cin.ignore();
                                cout << "-------------------------------------------------------------------------" << endl;
                                system("pause");
                            }
                        } else if (dataObat.pilihTipe == 2) {
                            cout << "\n=== Daftar Obat Sirup ===" << endl;
                            cout << "1. Sirup Cetirizine - Rp. 50.000" << endl;
                            cout << "   Cetirizine sirup digunakan untuk mengobati :" << endl;
                            cout << "   - Alergi" << endl;
                            cout << "   - Peradangan" << endl;
                            cout << endl;
                            cout << "   Dosis" << endl;
                            cout << "   - Dewasa dan anak anak lebih dari 12 tahun : 10 mL sekali sehari" << endl;
                            cout << "   - Anak-anak 6-12 tahun : 5 mL sekali sehari" << endl;
                            cout << "   - Anak-anak 2-5 tahun : 2,5 mL sekali sehari" << endl;
                            cout << endl;
                            cout << "   Efek Samping" << endl;
                            cout << "   - Mengantuk" << endl;
                            cout << "   - Kelelahan" << endl;
                            cout << "   - Pusing" << endl;
                            cout << endl;
                            cout << "2. Sirup Diphenhydramine - Rp. 40.000" << endl;
                            cout << "   Diphenhydramine sirup digunakan untuk mengobati :" << endl;
                            cout << "   - Alergi" << endl;
                            cout << "   - Insomnia" << endl;
                            cout << endl;
                            cout << "   Dosis" << endl;
                            cout << "   - Dewasa dan anak anak lebih dari 12 tahun : 10-20 mL sirup setiap 4-6 jam" << endl;
                            cout << "   - Anak-anak kurang dari 12 tahun : 5-10 mL sirup setiap 4-6 jam" << endl;
                            cout << endl;
                            cout << "   Efek Samping" << endl;
                            cout << "   - Mengantuk" << endl;
                            cout << "   - Mual" << endl;
                            cout << "   - Pusing" << endl;
                            cout << endl;
                            cout << "3. Sirup Paracetamol - Rp. 30.000" << endl;
                            cout << "   Paracetamol digunakan untuk mengobati :" << endl;
                            cout << "   - Sakit Kepala" << endl;
                            cout << "   - Flu" << endl;
                            cout << "   - Demam" << endl;
                            cout << "   - Nyeri" << endl;
                            cout << endl;
                            cout << "   Dosis" << endl;
                            cout << "   - Dewasa dan anak anak lebih dari 12 tahun : 20-40 mL setiap 4-6 jam" << endl;
                            cout << "   - Anak-anak 6-12 tahun : 10-20 mL setiap 4-6 jam" << endl;
                            cout << "   - Anak-anak 2-5 tahun : 5-10 mL setiap 4-6 jam" << endl;
                            cout << endl;
                            cout << "   Efek Samping" << endl;
                            cout << "   - Mual" << endl;
                            cout << "   - Reaksi Alergi Ringan" << endl;
                            cout << endl;
                            cout << "Pilih Nomor Obat [1-3]: ";
                            cin >> dataObat.obatPilihan2;
                            
                            if (cin.fail()) {
								cin.clear(); 
								cin.ignore(1000, '\n'); 
								cout << "-------------------------------------------" << endl;
								cout << "Input tidak valid! Harap masukkan angka...." << endl;
								cout << "-------------------------------------------" << endl;
								system("pause");
								continue;
							}

                            if (dataObat.obatPilihan2 == 1 || dataObat.obatPilihan2 == 2 || dataObat.obatPilihan2 == 3) {
                                cout << "Berapa banyak obat yang ingin dibeli? ";
                                cin >> dataObat.jumlahObat;
                                
                            if (cin.fail()) {
								cin.clear(); 
								cin.ignore(1000, '\n'); 
								cout << "-------------------------------------------" << endl;
								cout << "Input tidak valid! Harap masukkan angka...." << endl;
								cout << "-------------------------------------------" << endl;
								system("pause");
								continue;
							}

                                if (dataObat.obatPilihan2 == 1) {
                                	total = dataObat.jumlahObat * 50000;
								} else if (dataObat.obatPilihan2 == 2) {
                                	total = dataObat.jumlahObat * 40000;
								} else if (dataObat.obatPilihan2 == 3){
									total = dataObat.jumlahObat * 30000;
								}

                                cout << "Total harga: Rp. " << total << endl;
                                cout << "---------------------------------------------------" << endl;
                                cout << "Masukkan uang Anda: Rp. ";
                                cin >> uang;
                                
                                if (cin.fail()) {
									cin.clear(); 
									cin.ignore(1000, '\n'); 
									cout << "---------------------------------------------------" << endl;
									cout << "Input tidak valid! Harap masukkan nominal angka...." << endl;
									cout << "---------------------------------------------------" << endl;
									system("pause");
									continue;
								}

                                if (uang >= total) {
                                    kembalian = uang - total;
                                    cout << "---------------------------------------------------" << endl;
                                    cout << "Pembelian berhasil. Kembalian Anda: Rp. " << kembalian << endl;
                                } else {
                                	cout << "---------------------------------------------------" << endl;
                                    cout << "Uang Anda tidak cukup untuk melakukan pembelian...." << endl;
                                    cout << "---------------------------------------------------" << endl;
                                }

                                cout << "\nTekan Enter untuk kembali ke menu..." << endl;
                                cin.ignore();
                                cout << "---------------------------------------------------" << endl;
                                system("pause");
                            } else {
                            	cout << "-------------------------------------------------------------------------" << endl;
                                cout << "Pilihan obat tidak ada di Daftar Obat , Silahkan pergi ke Menu Utama....." << endl;
                                cin.ignore();
                                cout << "-------------------------------------------------------------------------" << endl;
                                system("pause");
                            }
                        } else if (dataObat.pilihTipe == 3) {
                            continue;
                        } else {
                        	cout << "----------------------------------------------------" << endl;
                            cout << "Pilihan tidak ada di Menu. Kembali ke menu utama...." << endl;
                            cin.ignore();
                            cout << "----------------------------------------------------" << endl;
                            system("pause");
                        }
                    }
                    if (subPilihan == 3){
                    	cout << "---------------------------------" << endl;
                    	cout << "Akun Berhasil Di Log - Out" << endl;
                    	cout << "---------------------------------" << endl;
                    	system("pause");
                    	
					}

                } while (subPilihan != 3);

            } else {
            	cout << "----------------------------------------------------------" << endl;
                cout << "Username atau password salah. Tekan Enter untuk kembali..." << endl;
                cout << "----------------------------------------------------------" << endl;
                system("pause");
            	}
					break;
				}
			}
	    }  while (pilihan != 3);
		cout << "--------------------------------------------" << endl;
	    cout << "Terima kasih telah menggunakan program ini!";
	    return 0;
	
}

