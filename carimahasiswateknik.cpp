#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <chrono>
#include <limits>
#include <iomanip>
#include <cmath>
#include <sstream>

using namespace std;
using namespace std::chrono;

// Fungsi untuk menaruh teks di tengah berdasarkan lebar tertentu
string centerText(string text, int width)
{
    if (text.length() >= width)
        return text; // Jika teks lebih panjang dari lebar, biarkan saja

    int padding = width - text.length();
    int padLeft = padding / 2;
    int padRight = padding - padLeft;

    return string(padLeft, ' ') + text + string(padRight, ' ');
}

struct Mahasiswa
{
    string npm;
    string nama;
    string prodi;
    float ipk;
};

string toUpper(string s)
{
    transform(s.begin(), s.end(), s.begin(), ::toupper);
    return s;
}

int getValidatedInt()
{
    int x;
    while (!(cin >> x))
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Input tidak valid! Masukkan angka pilihan: ";
    }
    return x;
}

void showAllData(const vector<Mahasiswa> &db)
{
    if (db.empty())
    {
        cout << "\n[!] Database masih kosong.\n";
        return;
    }

    cout << "\n"
         << setfill('=') << setw(70) << "" << endl;
    cout << left << setw(15) << "| NPM"
         << setw(25) << "| Nama Mahasiswa"
         << setw(20) << "| Program Studi"
         << "| IPK |" << endl;
    cout << setfill('-') << setw(70) << "" << setfill(' ') << endl;

    for (const auto &m : db)
    {
        cout << "| " << left << setw(13) << m.npm
             << "| " << setw(23) << m.nama
             << "| " << setw(18) << m.prodi
             << "| " << fixed << setprecision(2) << m.ipk << " |" << endl;
    }
    cout << setfill('=') << setw(70) << "" << setfill(' ') << endl;
    cout << "Total Data: " << db.size() << " Mahasiswa\n";
}

void generateDummyData(vector<Mahasiswa> &db)
{
    // KELOMPOK GANJIL
    db.push_back({"G1A025001", "Cahaya Vianika", "Informatika", 3.82});
    db.push_back({"G1A025003", "Rifqi Reis Ramadhan", "Informatika", 3.65});
    db.push_back({"G1A025005", "Dzaky Alfareza Zahari", "Informatika", 3.74});
    db.push_back({"G1A025007", "Aprilizza Auliya", "Informatika", 3.89});
    db.push_back({"G1A025009", "Viola Ahza Amita", "Informatika", 3.57});
    db.push_back({"G1A025011", "Fahsya Salsabila", "Informatika", 3.71});
    db.push_back({"G1A025013", "Annisa Rohiimah Sufriyani", "Informatika", 3.68});
    db.push_back({"G1A025015", "Mario Andiko Dwi Saputra", "Informatika", 3.79});
    db.push_back({"G1A025017", "Tryanda Finoza Dewantara", "Informatika", 3.62});
    db.push_back({"G1A025019", "Zahrah NabiHaq", "Informatika", 3.85});
    db.push_back({"G1A025021", "Abdillah Siraj Al Haqq", "Informatika", 3.56});
    db.push_back({"G1A025023", "Ardi Nugrahanto", "Informatika", 3.77});
    db.push_back({"G1A025025", "Alicia Khairunnisya", "Informatika", 3.83});
    db.push_back({"G1A025027", "Zora Ghaziyah WAndri", "Informatika", 3.69});
    db.push_back({"G1A025029", "Andria Revaldo", "Informatika", 3.72});
    db.push_back({"G1A025031", "Athiya Rahma Aulia", "Informatika", 3.60});
    db.push_back({"G1A025033", "Saskia Hafizha", "Informatika", 3.88});
    db.push_back({"G1A025035", "Melzaqi Al-Faroh", "Informatika", 3.59});
    db.push_back({"G1A025037", "Angel Ayu Diaz Theovi", "Informatika", 3.75});
    db.push_back({"G1A025039", "Ariqah Naurah", "Informatika", 3.81});
    db.push_back({"G1A025041", "Daifullah haffizh farrash", "Informatika", 3.66});
    db.push_back({"G1A025043", "M.Iksan Budiman", "Informatika", 3.73});
    db.push_back({"G1A025045", "Royana Dwi Rohmah", "Informatika", 3.87});
    db.push_back({"G1A025047", "Sri Wahyuni", "Informatika", 3.58});
    db.push_back({"G1A025049", "Muhammad Afzal Saputra", "Informatika", 3.70});
    db.push_back({"G1A025051", "Annisa Aurelia Atrika", "Informatika", 3.84});
    db.push_back({"G1A025053", "Ni Kadek Ayu Sri Saraswati", "Informatika", 3.63});
    db.push_back({"G1A025055", "Atiqah Najla Fadhilah Rachman", "Informatika", 3.76});
    db.push_back({"G1A025057", "Ahmad Ali", "Informatika", 3.90});
    db.push_back({"G1A025059", "Muhammad Yusuf Alfarabi", "Informatika", 3.88});
    db.push_back({"G1A025061", "Kevin Prasetiyo", "Informatika", 3.64});
    db.push_back({"G1A025063", "Abdul Vaiz Vahry Iskandar", "Informatika", 3.78});
    db.push_back({"G1A025065", "Cantika Vania Azzahra", "Informatika", 3.86});
    db.push_back({"G1A025067", "Ghina Salwa Salsabilla", "Informatika", 3.55});
    db.push_back({"G1A025069", "Sakina Risa Julianti", "Informatika", 3.89});
    db.push_back({"G1A025071", "Ridho Alno Ariqo", "Informatika", 3.67});
    db.push_back({"G1A025073", "Ivander Dwi Prasetyo", "Informatika", 3.71});
    db.push_back({"G1A025075", "Jenny Ramadhani Putri", "Informatika", 3.80});
    db.push_back({"G1A025077", "Nadhif Arwendo", "Informatika", 3.61});
    db.push_back({"G1A025079", "Rafif Naufal Hibatullah", "Informatika", 3.74});
    db.push_back({"G1A025081", "Muhamad Rafli Rafsanjani", "Informatika", 3.83});
    db.push_back({"G1A025083", "Alfa Bagus Saputra", "Informatika", 3.87});
    db.push_back({"G1A025085", "Alldi Cahya Dinitra", "Informatika", 3.56});
    db.push_back({"G1A025087", "Ivo Indah Ghazeta", "Informatika", 3.69});
    db.push_back({"G1A025089", "Muhamad Kesatrio Aditya Putra", "Informatika", 3.76});
    db.push_back({"G1A025091", "Aldi mulya fajar", "Informatika", 3.63});
    db.push_back({"G1A025093", "Revaldo Dwi Permana", "Informatika", 3.82});
    db.push_back({"G1A025095", "Rizqi Dimasa Jaya", "Informatika", 3.77});
    db.push_back({"G1A025097", "Muhamad Gazril Alfarizi", "Informatika", 3.86});
    db.push_back({"G1A025099", "Thedy ahmat zakki", "Informatika", 3.64});
    db.push_back({"G1A025101", "Afsha Dwi Saputra", "Informatika", 3.71});
    db.push_back({"G1A025103", "Habib Kurniawan", "Informatika", 3.85});
    db.push_back({"G1A025105", "Muhamad Farizi", "Informatika", 3.59});
    db.push_back({"G1A025107", "Muhammad Gading Al Fauzan", "Informatika", 3.73});
    db.push_back({"G1A025109", "A. Falzan Al Fajri. D", "Informatika", 3.68});
    db.push_back({"G1A025111", "Widad Abrar Ramadhan", "Informatika", 3.81});
    db.push_back({"G1A025113", "Jovancha Adi Dharma", "Informatika", 3.56});
    db.push_back({"G1A025115", "Yoze Meylando", "Informatika", 3.70});
    db.push_back({"G1A025117", "Suryadi Agusmawanto", "Informatika", 3.87});
    db.push_back({"G1A025119", "Malpindo Antar Purba", "Informatika", 3.63});
    db.push_back({"G1A025121", "Kevin Stevino Arnovan", "Informatika", 3.79});

    // KELOMPOK GENAP
    db.push_back({"G1A025002", "Jery Putra Jaya", "Informatika", 3.75});
    db.push_back({"G1A025004", "Haekal Abdillah Ramadhan", "Informatika", 3.83});
    db.push_back({"G1A025006", "Syafira Syifa Arianita", "Informatika", 3.66});
    db.push_back({"G1A025008", "Athaya Ashalina Marpaung", "Informatika", 3.72});
    db.push_back({"G1A025010", "Nikeisha Perlita Salsabila CST", "Informatika", 3.89});
    db.push_back({"G1A025012", "Muhammad Syamsul Fatah", "Informatika", 3.58});
    db.push_back({"G1A025014", "Naufal Faris Khairullah Sampurno", "Informatika", 3.70});
    db.push_back({"G1A025016", "Kaysa Naura", "Informatika", 3.84});
    db.push_back({"G1A025018", "Ignes Puspa Lestari", "Informatika", 3.63});
    db.push_back({"G1A025020", "Rackell Patrix Rakendra", "Informatika", 3.76});
    db.push_back({"G1A025022", "Ahmad Najib Ramadhan", "Informatika", 3.90});
    db.push_back({"G1A025024", "Keysa Angel Anandita", "Informatika", 3.61});
    db.push_back({"G1A025026", "Zahwa Farras Azzahra", "Informatika", 3.74});
    db.push_back({"G1A025028", "Fayola Deeba Fathinah", "Informatika", 3.83});
    db.push_back({"G1A025030", "Dini Kayla Putri Rahmawati", "Informatika", 3.56});
    db.push_back({"G1A025032", "Muhammad Azhar Robbani", "Informatika", 3.69});
    db.push_back({"G1A025034", "Alghani Akbar Kencana", "Informatika", 3.76});
    db.push_back({"G1A025036", "Muhammad Fadhil Rizky Sakti", "Informatika", 3.63});
    db.push_back({"G1A025038", "Nadhifa Arza Fakhirah", "Informatika", 3.82});
    db.push_back({"G1A025040", "Karel Desvalyudho", "Informatika", 3.77});
    db.push_back({"G1A025042", "Arief Efendi", "Informatika", 3.86});
    db.push_back({"G1A025044", "M. Daffa Atallah Putra", "Informatika", 3.64});
    db.push_back({"G1A025046", "Gerald Priawandistira", "Informatika", 3.71});
    db.push_back({"G1A025048", "Rafi Andika", "Informatika", 3.85});
    db.push_back({"G1A025050", "Mursyid Jabbar", "Informatika", 3.59});
    db.push_back({"G1A025052", "Arief Hafid Zasella", "Informatika", 3.73});
    db.push_back({"G1A025054", "Muhammad Farrel Audrico Al Hafidz", "Informatika", 3.68});
    db.push_back({"G1A025056", "Maqbul Fath", "Informatika", 3.81});
    db.push_back({"G1A025058", "M. Rikza Zalfanara Nugroho", "Informatika", 3.56});
    db.push_back({"G1A025060", "Khairunnisa Lizal Nurjannah", "Informatika", 3.70});
    db.push_back({"G1A025062", "Jastin Chaniago", "Informatika", 3.87});
    db.push_back({"G1A025064", "Fainaya Fadillah", "Informatika", 3.63});
    db.push_back({"G1A025066", "Alysa Kirana Desmaharani", "Informatika", 3.79});
    db.push_back({"G1A025068", "Rizky Wahyu Prediansyah Putra", "Informatika", 3.75});
    db.push_back({"G1A025070", "Aurel Clara Belinda Putri", "Informatika", 3.83});
    db.push_back({"G1A025072", "Riangga Rafif Zahranno", "Informatika", 3.58});
    db.push_back({"G1A025074", "Muhamad Zaky Ihsan", "Informatika", 3.72});
    db.push_back({"G1A025076", "Thoriq Sulthan Hafizh Satria", "Informatika", 3.89});
    db.push_back({"G1A025078", "Adellia Fakhira", "Informatika", 3.65});
    db.push_back({"G1A025080", "Aldo Meydia Pratama", "Informatika", 3.74});
    db.push_back({"G1A025082", "Fathi Akbar Anshar", "Informatika", 3.80});
    db.push_back({"G1A025084", "Fitria Wulandini", "Informatika", 3.67});
    db.push_back({"G1A025086", "Raja Marganda", "Informatika", 3.71});
    db.push_back({"G1A025088", "Ivan Khadafi", "Informatika", 3.80});
    db.push_back({"G1A025090", "Sultan Rusfyaji Hamza", "Informatika", 3.61});
    db.push_back({"G1A025092", "Vikri Abdullah Razzak", "Informatika", 3.74});
    db.push_back({"G1A025094", "Azalia Callysta", "Informatika", 3.83});
    db.push_back({"G1A025096", "Muhammad Rifki Pratama", "Informatika", 3.87});
    db.push_back({"G1A025098", "Muhammad Fakhrury Qhenno Afkar", "Informatika", 3.56});
    db.push_back({"G1A025100", "Indra Pratama Pakpahan", "Informatika", 3.69});
    db.push_back({"G1A025102", "Fidel Castro Praja Pratama", "Informatika", 3.76});
    db.push_back({"G1A025104", "Dio Bangun Titis Winata", "Informatika", 3.63});
    db.push_back({"G1A025106", "Ardanu Pahsa Daniswara", "Informatika", 3.82});
    db.push_back({"G1A025108", "Muhammad Aliffatkur Rifqi", "Informatika", 3.77});
    db.push_back({"G1A025112", "Lucky Seven Primadhoni", "Informatika", 3.85});
    db.push_back({"G1A025114", "Rama Septa", "Informatika", 3.59});
    db.push_back({"G1A025116", "Muhammad Rafif Al-Falah", "Informatika", 3.73});
    db.push_back({"G1A025118", "Bonardo Bastian Sihaloho", "Informatika", 3.68});
    db.push_back({"G1A025120", "Ghaffar Albyruni Masyhur", "Informatika", 3.81});
    db.push_back({"G1A025122", "Bunga Gadiza Dwi Bahrizal", "Informatika", 3.70});

    string prodiFT[] = {"Informatika", "Sipil", "Mesin", "Elektro", "Arsitektur"};
    string namaDepan[] = {
        "Ahmad", "Budi", "Cici", "Dedi", "Eka", "Fani", "Gani", "Hani", "Iwan", "Joko",
        "Aditya", "Anisa", "Bagas", "Citra", "Dian", "Dimas", "Erina", "Farhan", "Gita", "Hafiz"};
    string namaBelakang[] = {
        "Putra", "Pratama", "Sari", "Utami", "Wijaya", "Lestari", "Ramadhan", "Hidayat"};

    // GENERATOR DATA DUMMY
    for (int i = 0; i < 5; i++)
    {
        string kodeProdi;
        if (prodiFT[i] == "Informatika")
            kodeProdi = "G1A";
        else if (prodiFT[i] == "Sipil")
            kodeProdi = "G1B";
        else if (prodiFT[i] == "Mesin")
            kodeProdi = "G1C";
        else if (prodiFT[i] == "Elektro")
            kodeProdi = "G1D";
        else
            kodeProdi = "G1E";

        // Loop mulai dari 1 sampai 200 agar urutan NPM lengkap dari 001
        for (int j = 1; j <= 200; j++)
        {
            string num = string("") + (j < 100 ? "0" : "") + (j < 10 ? "0" : "") + to_string(j);
            string fullNPM = kodeProdi + "025" + num;

            // CEK APAKAH NPM SUDAH TERPAKAI (Data Kelompok)
            bool isTaken = false;
            for (const auto &m : db)
            {
                if (m.npm == fullNPM)
                {
                    isTaken = true;
                    break;
                }
            }

            // Jika NPM belum dipakai, masukkan data dummy
            if (!isTaken)
            {
                Mahasiswa m;
                m.npm = fullNPM;
                m.nama = namaDepan[rand() % 20] + " " + namaBelakang[rand() % 8];
                m.prodi = prodiFT[i];
                m.ipk = 2.5 + static_cast<float>(rand()) / (static_cast<float>(RAND_MAX / (4.0 - 2.5)));
                db.push_back(m);
            }
        }
    }
}

// --- SEARCH LOGIC ---

void searchByNPM(const vector<Mahasiswa> &v, string target)
{
    target = toUpper(target);

    // === BINARY SEARCH ===
    int low = 0, high = v.size() - 1;
    auto start = high_resolution_clock::now();

    int resIdx = -1;
    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (v[mid].npm == target)
        {
            resIdx = mid;
            break;
        }
        if (v[mid].npm < target)
            low = mid + 1;
        else
            high = mid - 1;
    }

    auto stop = high_resolution_clock::now();
    long long binaryTime = duration_cast<nanoseconds>(stop - start).count();

    // === LINEAR SEARCH ===
    auto start2 = high_resolution_clock::now();
    int resIdxLinear = -1;
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i].npm == target)
        {
            resIdxLinear = i;
            break;
        }
    }
    auto stop2 = high_resolution_clock::now();
    long long linearTime = duration_cast<nanoseconds>(stop2 - start2).count();

    // === JUMP SEARCH ===
    int n = v.size();
    int step = sqrt(n);
    int prev = 0;
    auto start3 = high_resolution_clock::now();
    int resIdxJump = -1;
    while (prev < n && v[min(step, n) - 1].npm < target)
    {
        prev = step;
        step += sqrt(n);
        if (prev >= n)
            break;
    }
    for (int i = prev; i < min(step, n); i++)
    {
        if (v[i].npm == target)
        {
            resIdxJump = i;
            break;
        }
    }
    auto stop3 = high_resolution_clock::now();
    long long jumpTime = duration_cast<nanoseconds>(stop3 - start3).count();

    // === OUTPUT HASIL ===
    cout << "\n";
    if (resIdx != -1)
        cout << "[DITEMUKAN] " << v[resIdx].nama << " | " << v[resIdx].prodi << " | IPK: " << v[resIdx].ipk << "\n";
    else
        cout << "[!] NPM " << target << " tidak ditemukan.\n";

    // === TABEL PERBANDINGAN ===
    cout << "\n--- PERBANDINGAN ALGORITMA PENCARIAN ---\n";
    cout << setfill('=') << setw(45) << "" << endl;
    cout << setfill(' ') << left
         << "| " << setw(20) << "Algoritma"
         << "| " << setw(20) << "Waktu (ns)" << "|\n";
    cout << setfill('-') << setw(45) << "" << endl;
    cout << setfill(' ') << left
         << "| " << setw(20) << "Binary Search"
         << "| " << setw(20) << binaryTime << "|\n"
         << "| " << setw(20) << "Linear Search"
         << "| " << setw(20) << linearTime << "|\n"
         << "| " << setw(20) << "Jump Search"
         << "| " << setw(20) << jumpTime << "|\n";
    cout << setfill('=') << setw(45) << "" << setfill(' ') << "\n";

    // Kesimpulan otomatis
    long long fastest = min({binaryTime, linearTime, jumpTime});
    string fastestName = (fastest == binaryTime) ? "Binary Search" : (fastest == linearTime) ? "Linear Search"
                                                                                             : "Jump Search";
    cout << ">> " << fastestName << " paling cepat pada pencarian ini.\n";

    long long ratio = linearTime / max(binaryTime, 1LL);
    if (ratio > 2)
        cout << ">> Binary Search lebih cepat " << ratio << "x dari Linear Search\n";
    else if (binaryTime < linearTime)
        cout << ">> Binary Search sedikit lebih cepat dari Linear Search\n";
    else if (linearTime < binaryTime && linearTime == fastest)
        cout << ">> Linear Search menang karena data ditemukan di posisi awal\n";
}

void searchGeneric(const vector<Mahasiswa> &v, string query, int mode)
{
    query = toUpper(query);
    int count = 0;
    auto start = high_resolution_clock::now();

    cout << "\n--- HASIL PENCARIAN ---\n";

    // Header Tabel
    cout << setfill('=') << setw(85) << "" << endl;
    cout << setfill(' ') << "| " << left << setw(12) << "NPM"
         << "| " << setw(35) << "Nama Mahasiswa"
         << "| " << setw(20) << "Prodi"
         << "| " << setw(5) << "IPK" << " |" << endl;
    cout << setfill('=') << setw(85) << "" << endl;
    cout << setfill(' ');

    for (const auto &m : v)
    {
        bool match = false;
        if (mode == 2 && toUpper(m.nama).find(query) != string::npos)
            match = true;
        else if (mode == 3 && toUpper(m.prodi) == query) // Pastikan query sudah UpperCase
            match = true;
        else if (mode == 4)
        {
            ostringstream oss;
            oss << fixed << setprecision(2) << m.ipk;
            if (oss.str().find(query) != string::npos)
                match = true;
        }

        if (match)
        {
            cout << "| " << left << setw(12) << m.npm
                 << "| " << setw(35) << (m.nama.length() > 33 ? m.nama.substr(0, 32) + ".." : m.nama)
                 << "| " << setw(20) << m.prodi
                 << "| " << fixed << setprecision(2) << setw(5) << m.ipk << " |" << endl;
            count++;
        }
    }

    // Jika kosong, beri info agar user tidak bingung
    if (count == 0)
    {
        cout << "| " << setw(82) << centerText("Data tidak ditemukan!", 82) << " |" << endl;
    }

    cout << setfill('=') << setw(85) << "" << endl;
    cout << setfill(' ');

    auto stop = high_resolution_clock::now();
    cout << "\nTotal ditemukan: " << count << " mahasiswa.\nWaktu: " << duration_cast<microseconds>(stop - start).count() << " us\n";
}

int main()
{
    vector<Mahasiswa> database;
    srand(time(0));
    generateDummyData(database);

    // Sorting awal wajib untuk Binary Search
    sort(database.begin(), database.end(), [](const Mahasiswa &a, const Mahasiswa &b)
         { return a.npm < b.npm; });

    int pilihan;
    do
    {
        cout << "\n========================================" << endl;
        cout << "  SISTEM INFORMASI MAHASISWA FT UNIB" << endl;
        cout << "========================================" << endl;
        cout << "1. Cari berdasarkan NPM (Binary Search)\n";
        cout << "2. Cari berdasarkan Nama\n";
        cout << "3. Cari berdasarkan Prodi\n";
        cout << "4. Cari berdasarkan IPK (exact)\n";
        cout << "5. Cari berdasarkan Range IPK\n";
        cout << "6. TAMPILKAN SEMUA DATA (Show All)\n";
        cout << "7. Keluar\n";
        cout << "----------------------------------------\n";
        cout << "Pilihan: ";
        pilihan = getValidatedInt();

        if (pilihan == 1)
        {
            string s;
            cout << "Masukkan NPM: ";
            cin >> s;
            if (s.length() != 9)
            {
                cout << "[!] Format NPM tidak valid! NPM harus 9 karakter (contoh: G1A025001)\n";
            }
            else
            {
                searchByNPM(database, s);
            }
        }
        else if (pilihan >= 2 && pilihan <= 4)
        {
            string q;
            cout << "Masukkan kata kunci: ";
            cin.ignore();
            getline(cin, q);
            searchGeneric(database, q, pilihan);
        }
        else if (pilihan == 5)
        {
            float minIPK, maxIPK;
            cout << "IPK minimum: ";
            cin >> minIPK;
            cout << "IPK maksimum: ";
            cin >> maxIPK;

            int count = 0;
            auto start = high_resolution_clock::now();

            cout << "\n--- HASIL PENCARIAN RANGE IPK ---\n";
            cout << setfill('=') << setw(70) << "" << endl;
            cout << setfill(' ') << left
                 << "| " << setw(13) << "NPM"
                 << "| " << setw(30) << "Nama"
                 << "| " << setw(15) << "Prodi"
                 << "| IPK |\n";
            cout << setfill('-') << setw(70) << "" << endl;
            cout << setfill(' ');

            for (const auto &m : database)
            {
                if (m.ipk >= minIPK && m.ipk <= maxIPK)
                {
                    cout << "| " << left << setw(13) << m.npm
                         << "| " << setw(30) << (m.nama.length() > 28 ? m.nama.substr(0, 27) + ".." : m.nama)
                         << "| " << setw(15) << m.prodi
                         << "| " << fixed << setprecision(2) << m.ipk << " |\n";
                    count++;
                }
            }

            auto stop = high_resolution_clock::now();
            cout << setfill('=') << setw(70) << "" << setfill(' ') << "\n";
            cout << "Total: " << count << " mahasiswa | Waktu: "
                 << duration_cast<microseconds>(stop - start).count() << " us\n";
        }
        else if (pilihan == 6)
        {
            showAllData(database);
        }
        else if (pilihan == 7)
        {
            cout << "Terima kasih telah menggunakan program ini. Sampai jumpa!\n";
        }
        else
        {
            cout << "Pilihan tidak valid! Silakan coba lagi.\n";
        }
    } while (pilihan != 7);

    return 0;
}