# Pengecek Berat Bagasi Pulang Kampung

**Nama / Kelas:** ABIYYU RAFA RAMADHAN / MKB 1A

**Video presentasi:** https://www.instagram.com/reel/DgsWP3AyQDm/

## Ringkasan

**Masalah:**
Mahasiswa yang akan pulang kampung sering baru mengetahui bahwa berat barang bawaannya melebihi batas ketika ditimbang di stasiun atau bandara. Hal ini dapat menyebabkan biaya tambahan atau kerepotan karena harus mengeluarkan barang dari tas.

**Pengguna:**
Mahasiswa yang tinggal jauh dari kampung halaman.

**Solusi:**
Program komputer berbasis terminal yang mencatat barang bawaan, menghitung total berat, memeriksa apakah bagasi masih dalam batas yang diizinkan, memperkirakan biaya kelebihan berat, mengurutkan barang berdasarkan beratnya, dan membantu mencari jenis barang tertentu.

**Batasan (ruang lingkup):**
- Satu bagasi dengan batas berat 1 hingga 50 kg.
- Berat setiap barang 0.1–30 kg.
- Enam kategori barang yang telah ditentukan.
- Maksimal 20 barang.
- Tarif kelebihan bagasi dimasukkan oleh pengguna.
- Data disimpan sementara di dalam memori dan akan hilang ketika program ditutup.
- Ukuran bagasi, aturan transportasi, dan barang bawaan kabin tidak termasuk dalam cakupan.

## Fitur dan Pemetaan Konsep

**Berkas:** `src/main.c`

- **Array:** Tiga array terpisah bernama `nomor`, `jenis`, dan `berat`, yang masing-masing dapat menampung hingga 20 barang.
- **Pengaturan bagasi dan penambahan barang:** Terdapat pada fungsi `main`, melalui menu 1 dan 2.
- **Perhitungan total berat:** Menggunakan fungsi `hitung_total`.
- **Menampilkan barang dan memeriksa status bagasi:** Menggunakan fungsi `tampilkan_barang` dan fungsi `main` pada menu 3.
- **Pengurutan:** Menggunakan *bubble sort* untuk menampilkan barang dari yang terberat melalui fungsi `urutkan_barang` pada menu 4.
- **Pencarian:** Menggunakan *linear search* untuk mencari barang berdasarkan jenis tertentu melalui fungsi `cari_jenis` pada menu 5.
- **Validasi input:** Menggunakan perulangan `while` di dalam fungsi `main` untuk menangani input yang tidak valid, data kosong, nilai yang salah, batas bagasi yang belum ditentukan, dan kapasitas yang sudah penuh.

Program ini menggunakan array biasa tanpa `struct`. Terdapat empat fungsi buatan pengguna yang ditulis di luar fungsi `main`. Seluruh data direpresentasikan dalam bentuk angka.

## Dokumen

- Usulan masalah: `docs/usulan-masalah.md`
- Rancangan: `docs/rancangan.md`
- Laporan: `docs/laporan.md`
- Pengujian: `docs/pengujian.md`
- Catatan proses: `docs/catatan-proses.md`
- Penggunaan AI: `docs/penggunaan-ai.md`

## Keterbatasan

- Data akan hilang ketika program ditutup.
- Barang dikenali berdasarkan jenis dan nomor, tanpa nama khusus atau unik.
- Berat barang harus ditimbang secara manual.
- Biaya kelebihan bagasi dihitung berdasarkan tarif yang dimasukkan pengguna sehingga hanya berupa perkiraan.
- Barang tidak dapat diedit atau dihapus.
