# Laporan Penilaian Bagasi Kelebihan Berat Pulang Kampung

## 1. Analisis Masalah dan Investigasi Empati
Mahasiswa sering kali dikenakan biaya tambahan atau diminta mengemas ulang tas mereka yang kelebihan berat di stasiun, bandara, atau agen perjalanan. Saat ini belum tersedia metode mudah untuk memperkirakan hal tersebut sebelumnya. Investigasi empati: 7 Desember 2026. Saya mewawancarai teman saya (nama samaran) Doal mengenai pengalamannya dan kemampuannya dalam memperkirakan berat bagasi pulang kampungnya. Ia menyebutkan bahwa ia merasa kesulitan untuk memperkirakannya dan umumnya hanya menebak atau mengukur secara kasar. Ia menginginkan sebuah program yang dapat menjumlahkan dan memberitahunya apakah tasnya kelebihan berat. Oleh karena itu, program ini harus mampu menghitung berat total, menilai apakah berat tersebut masih dalam batas atau melebihi batas maksimum yang ditetapkan, serta memprediksi biaya kelebihan beratnya.

## 2. Solusi dan Ruang Lingkup
Program ini dapat memasukkan dan menyimpan data yang berkaitan dengan setiap barang (termasuk jenis dan beratnya). Program kemudian dapat menghitung berat total, menilai apakah berat tersebut di bawah atau melebihi batas maksimum, serta memprediksi biaya kelebihan berat. Barang dapat diurutkan berdasarkan berat dari yang terbesar ke terkecil, dan pencarian linear dapat dilakukan untuk barang dengan jenis tertentu. Batasan: hanya satu tas yang diperbolehkan, dengan kapasitas antara 1-50 kg. Setiap barang harus memiliki berat antara 0,1-30 kg. Terdapat enam jenis barang yang ditentukan. Maksimal 20 barang yang dapat dimasukkan. Selain itu, tidak ada penyimpanan file atau basis data. Pengeditan dan penghapusan data juga tidak diperbolehkan. Hal-hal di luar ruang lingkup meliputi dimensi tas, peraturan staf dan maskapai penerbangan, serta bagasi kabin.

## 3. Algoritma
Berat total = jumlah dari semua berat masing-masing barang.
Jika total $\le$ maksimum – maka masih dalam batas berat yang diizinkan. Sisa = maksimum - total. Jika total $>$ maksimum – maka kelebihan = total - maksimum. Biaya = kelebihan $\times$ tarif biaya per kg.
Contoh: total = 22,5 kg. Maksimum = 20 kg. Kelebihan = 2,5 kg. Tarif biaya = Rp 50.000 per kg. Biaya = Rp 125.000.

## 4. Rancangan Data
Tiga array berjalan secara paralel. Array tersebut adalah untuk nomor, jenis (dengan nomor jenis 1-6 yang ditandai dengan label), dan berat. Seluruh data bersifat numerik.

## 5. Pembagian Fungsi
Terdapat empat fungsi: `hitung_total` (untuk perhitungan), `tampilkan_barang` (untuk keluaran tabel), `urutkan_barang` (untuk pengurutan), dan `cari_jenis` (untuk pencarian). Penentuan batas maksimum, penampilan informasi, dan validasi input semuanya dilakukan di dalam fungsi utama (`main`).

## 6. Metode Pengurutan dan Pencarian
Bubble sort dapat digunakan untuk mengurutkan barang berdasarkan urutan berat dari yang terbesar ke terkecil. Metode ini tidak rumit untuk diterapkan. Karena jumlah barang maksimal adalah 20, metode ini sangat cocok digunakan di sini dan juga membantu dalam mengidentifikasi barang mana yang perlu dikeluarkan. Pencarian linear dapat dilakukan untuk mencari barang dengan jenis tertentu. Metode ini dapat menemukan semua barang yang relevan secara bersamaan dan tidak mengharuskan data dalam keadaan terurut.

## 7. Batasan
Informasi disimpan di dalam memori sementara (volatile memory) sehingga akan hilang saat program ditutup. Berat setiap barang harus dimasukkan secara terpisah. Prediksi biaya bergantung pada tarif biaya yang dimasukkan oleh pengguna.