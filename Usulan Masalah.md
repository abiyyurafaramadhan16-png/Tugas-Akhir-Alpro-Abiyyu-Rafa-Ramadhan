Usulan Masalah
Mahasiswa yang tinggal jauh dari rumah akan pulang kampung dengan membawa tas mereka. Mereka bepergian menggunakan kereta, pesawat, atau travel.

Berat bagasi sering kali baru diketahui saat ditimbang di stasiun, bandara, atau agen travel. Jika beratnya melebihi batas, pengguna harus membayar biaya kelebihan atau membongkar tas mereka di tempat. Masalah ini sering muncul selama musim pulang kampung, namun belum ada solusi yang praktis.

Metode saat ini meliputi menimbang tas sekaligus menggunakan timbangan, memperkirakan beratnya, atau membayar biaya tambahan secara tidak terduga.

Bukti empathize: 7 Desember 2026. Saya menanyakan tiga pertanyaan kepada seorang teman bernama Doal (menggunakan nama samaran): apakah ia pernah menghadapi masalah kelebihan bagasi atau kesulitan menebak berat barang bawaannya saat pulang kampung, bagaimana ia menangani situasi tersebut selama ini, dan alat seperti apa yang ingin ia gunakan. Doal mengatakan ia kesulitan memperkirakan seberapa berat barang bawaannya dan sering kali hanya menebak atau membuat perkiraan kasar. Ia berharap ada alat yang dapat menjumlahkan berat barang dan menunjukkan apakah barang bawaannya melebihi batas. Hanya keluaran dari alat tersebut. Dari sini, saya menyimpulkan bahwa program harus menghitung total berat barang bawaan, memeriksa apakah melebihi batas bagasi yang diizinkan, dan menghitung berapa biaya tambahan yang akan dikenakan.

Program mencatat barang bawaan (jenis dan berat), menghitung totalnya, dan membandingkannya dengan batas bagasi. Program menampilkan status aman atau berlebih beserta perkiraan biayanya. Barang disusun mulai dari yang paling berat yang dipertimbangkan untuk dikeluarkan, dan pengguna dapat mencari semua barang dengan jenis tertentu beserta jumlah totalnya.

Batasan (ruang lingkup):
Ruang lingkup: satu buah bagasi dengan batas 1–50 kg; berat per barang 1–30 kg (ditimbang secara terpisah); 6 jenis barang tetap; maks. 20 barang.

Di luar ruang lingkup adalah ukuran tas, aturan untuk masing-masing maskapai atau operator, dan peraturan bagasi kabin.
Penyimpanan data hanya menggunakan memori sementara, seperti array, dan tidak menyimpan informasi ke file atau basis data, sehingga data hilang saat program ditutup.
Platform: terminal, tanpa antarmuka grafis dan tanpa internet.

Rencana data: tiga array paralel (nomor, jenis, berat), dengan kapasitas 20, dan sudah termasuk 6 barang contoh.
Pengurutan: bubble sort dari barang terberat.
Pencarian: melakukan pencarian linear untuk menemukan semua barang berdasarkan jenisnya.