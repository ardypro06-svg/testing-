// #include <stdio.h>
// #include <stdlib.h>

// int value, semu;
// int nilaiSementara;
// char namaCowok[100];
// char namaCewek[100];
// int nilaiAkhir[value];
// int nilaiSementaraCewek[semu];

// void prosesPerhitungan(char namaCowok[100], char namaCewek[100])
// {
//     for(int i = 0; i < nilaiSementara; i++)
//     {
//         for(int j = 0; j < nilaiSementara; j++)
//         {
//             nilaiAkhir[j] = nilaiSementara[i] + nilaiSementara[j];
//             i--;
//             j--;
//         }
//     }
// }

// int hitungNamaCewek ()
// {
//     for(i = 0; i < namaCewek; i++)
//     {
//         nilaiSementara++;
//     }
// }


// int main ()
// {
//     printf("Masukkan nama Laki-Laki: ");
//     scanf("%c", &namaCowok[getchar()]);
//     printf("Masukkan nama perempuan: ");
//     scanf("%c", &namaCewek[getchar()]);
// }


#include <stdio.h>
#include <stdlib.h>
#include <string.h> // Dibutuhkan untuk fungsi strlen()

// --- Variabel Global ---
char namaCowok[100];
char namaCewek[100];

// nilaiSementara akan kita gunakan untuk menyimpan hasil
// Inisialisasi ke 0 adalah praktik yang baik
int nilaiSementara = 0;

/*
    CATATAN: Fungsi 'prosesPerhitungan' Anda yang asli dihapus karena:
    1. Mencoba menggunakan 'int nilaiSementara' sebagai array ('nilaiSementara[i]'). Ini error.
    2. Menyebabkan 'infinite loop' karena ada 'i--' dan 'j--' di dalam loop 'for'.
    3. Array 'nilaiAkhir' tidak bisa dibuat karena 'value' tidak punya nilai.
*/

/**
 * Fungsi untuk menghitung "nilai" dari nama cewek.
 * Saat ini, kita asumsikan nilainya adalah panjang namanya.
 * Fungsi ini mengubah variabel global 'nilaiSementara'.
 */
void hitungNamaCewek()
{
    // Reset nilai jadi 0 setiap kali fungsi dipanggil
    nilaiSementara = 0;

    // Loop sebanyak panjang string namaCewek
    // 'int i = 0' -> Deklarasikan i
    // 'namaCewek[i] != '\0'' -> Berhenti ketika string habis (null terminator)
    for(int i = 0; namaCewek[i] != '\0'; i++)
    {
        nilaiSementara++;
    }
    
    // Alternatif yang lebih mudah adalah menggunakan 'strlen' dari <string.h>
    // nilaiSementara = strlen(namaCewek);
}


int main ()
{
    printf("Masukkan nama Laki-Laki: ");
    // Gunakan "%99s" untuk membaca string dengan aman (mencegah buffer overflow)
    // "%s" akan membaca sampai bertemu spasi.
    scanf("%99s", namaCowok);

    printf("Masukkan nama perempuan: ");
    scanf("%99s", namaCewek);

    // Panggil fungsi untuk memproses data
    hitungNamaCewek();

    // Tampilkan hasilnya
    printf("\n--- Hasil ---\n");
    printf("Nama Laki-laki: %s\n", namaCowok);
    printf("Nama Perempuan: %s\n", namaCewek);
    printf("Nilai (panjang nama perempuan): %d\n", nilaiSementara);

    // 'return 0' menandakan program selesai dengan sukses
    return 0;
}