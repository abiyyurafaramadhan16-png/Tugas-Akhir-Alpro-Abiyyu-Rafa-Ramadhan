# Rancangan (Tahap 2)

## 1. Rancangan Data
* **Array Paralel (Maksimal 20 barang):**
  * `int nomor[20]`: Nomor barang yang dibuat otomatis.
  * `int jenis[20]`: Kategori barang (`1` = Pakaian, `2` = Sepatu, `3` = Elektronik, `4` = Buku, `5` = Oleh-oleh, `6` = Lainnya).
  * `float berat[20]`: Berat barang (kg).
* **Variabel Tambahan:**
  * `jumlah`: Total banyaknya barang.
  * `batas`: Batas maksimum berat bagasi (kg).
  * `tarif`: Tarif biaya untuk kelebihan berat (Rp per kilogram).

## 2. Daftar Fungsi
* `float hitung_total(berat, jumlah)`: Menjumlahkan berat total dari seluruh barang.
* `void tampilkan_barang(nomor, jenis, berat, jumlah)`: Menampilkan barang dalam bentuk tabel serta mengubah nomor kategori menjadi label teks.
* `void urutkan_barang(nomor, jenis, berat, jumlah)`: Mengurutkan barang dari yang terberat ke terkecil menggunakan *bubble sort* berdasarkan nomor, jenis, berat, dan jumlah yang diberikan.
* `int cari_jenis(nomor, jenis, berat, jumlah, dicari)`: Mencari semua barang dalam kategori tertentu dengan memeriksa setiap barang satu per satu (*linear search*) dan menghitung berapa banyak barang yang sesuai dengan kategori tersebut.

## 3. Pseudocode
```text
total = jumlah semua berat
jika total <= batas : AMAN, sisa = batas - total
jika tidak          : KELEBIHAN = total - batas, biaya = kelebihan x tarif

bubble sort: ulangi i, ulangi j
  jika berat[j] < berat[j+1], tukar nomor, jenis, berat posisi j dan j+1

linear search: untuk i = 0 sampai jumlah-1
  jika jenis[i] == dicari, tampilkan barang dan tambahkan ke subtotal
kembalikan jumlah yang ketemu
```

## 4. Alasan Pemilihan Algoritma
* **Umum:** Mudah diterapkan, sudah diajarkan di kelas, dan bekerja dengan baik untuk kelompok data berukuran kecil (maksimal 20 barang).
* **Linear Search:** Sangat cocok untuk menemukan beberapa barang yang termasuk dalam kategori yang sama secara bersamaan, serta tidak mengharuskan data dalam keadaan terurut terlebih dahulu.