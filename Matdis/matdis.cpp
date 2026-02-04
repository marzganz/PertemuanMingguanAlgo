#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>

using namespace std;

/* ===============================
   POLYNOMIAL ROLLING HASH (TOY)
   =============================== */
unsigned int polyHash(const string &msg) {
    const unsigned int base = 31;
    unsigned int hash = 0;

    for (char c : msg) {
        hash = hash * base + static_cast<unsigned int>(c);
    }
    return hash;
}

/* ===============================
   FNV-1a HASH (TOY VERSION)
   =============================== */
unsigned int fnvHash(const string &msg) {
    const unsigned int FNV_OFFSET = 2166136261u;
    const unsigned int FNV_PRIME  = 16777619u;

    unsigned int hash = FNV_OFFSET;
    for (char c : msg) {
        hash ^= static_cast<unsigned int>(c);
        hash *= FNV_PRIME;
    }
    return hash;
}

/* ===============================
   INT → HEX STRING
   =============================== */
string toHex(unsigned int value) {
    stringstream ss;
    ss << hex << setw(8) << setfill('0') << value;
    return ss.str();
}

/* ===============================
   TOY HMAC IMPLEMENTATION
   =============================== */
unsigned int toyHMAC(const string &key, const string &message) {
    const unsigned char ipad = 0x36;
    const unsigned char opad = 0x5c;

    string key_ipad, key_opad;

    for (char c : key) {
        key_ipad.push_back(c ^ ipad);
        key_opad.push_back(c ^ opad);
    }

    // Inner hash
    unsigned int innerHash = fnvHash(key_ipad + message);

    // Convert inner hash to string
    stringstream ss;
    ss << innerHash;

    // Outer hash
    return fnvHash(key_opad + ss.str());
}

/* ===============================
   MAIN PROGRAM
   =============================== */
int main() {
    string message;

    cout << "===== MINI HASH LAB (EDU ONLY) =====\n";
    cout << "Masukkan pesan: ";
    getline(cin, message);

    unsigned int poly = polyHash(message);
    unsigned int fnv  = fnvHash(message);

    cout << "\n--- HASH OUTPUT ---\n";
    cout << "Polynomial Hash : " << toHex(poly) << endl;
    cout << "FNV Hash        : " << toHex(fnv)  << endl;

    /* ===============================
       INTEGRITY CHECK
       =============================== */
    string modified;
    cout << "\nMasukkan pesan setelah diubah (untuk cek integrity): ";
    getline(cin, modified);

    unsigned int poly2 = polyHash(modified);

    cout << "\n--- INTEGRITY CHECK ---\n";
    cout << "Hash awal : " << toHex(poly)  << endl;
    cout << "Hash baru : " << toHex(poly2) << endl;

    if (poly == poly2) {
        cout << "✅ PESAN MASIH UTUH\n";
    } else {
        cout << "❌ PESAN TELAH DIUBAH\n";
    }

    /* ===============================
       HMAC SIMULATION
       =============================== */
    string key;
    cout << "\nMasukkan key (HMAC): ";
    getline(cin, key);

    unsigned int hmac = toyHMAC(key, message);

    cout << "\n--- HMAC OUTPUT ---\n";
    cout << "HMAC (toy hash): " << toHex(hmac) << endl;

    cout << "\n===== SELESAI =====\n";
    return 0;
}
