fetch("../data_mahasiswa.json")
  .then(response => response.json())
  .then(data => {
    const tbody = document.querySelector("#tabel-mahasiswa tbody");
    data.forEach(mhs => {
      const tr = document.createElement("tr");
      tr.innerHTML = `
        <td>${mhs.nama}</td>
        <td>${mhs.nim}</td>
        <td>${mhs.nilai_akhir}</td>
        <td>${mhs.mutu}</td>
      `;
      tbody.appendChild(tr);
    });
  })
  .catch(err => console.error("Gagal memuat data:", err));
