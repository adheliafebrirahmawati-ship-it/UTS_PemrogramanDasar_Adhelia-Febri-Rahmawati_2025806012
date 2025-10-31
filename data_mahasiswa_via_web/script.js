const form = document.getElementById("formMahasiswa");
const tabel = document.querySelector("#tabelMahasiswa tbody");
const btnClear = document.getElementById("btnClear");
const btnExport = document.getElementById("btnExport");

let data = [];

function hitungNilaiAkhir(tugas, uts, uas) {
  return (tugas * 0.3 + uts * 0.3 + uas * 0.4).toFixed(2);
}

function hurufMutu(nilai) {
  if (nilai >= 85) return "A";
  if (nilai >= 70) return "B";
  if (nilai >= 60) return "C";
  if (nilai >= 50) return "D";
  return "E";
}

function renderTabel() {
  tabel.innerHTML = "";
  data.forEach((mhs, index) => {
    const row = document.createElement("tr");
    row.innerHTML = `
      <td>${mhs.nama}</td>
      <td>${mhs.nim}</td>
      <td>${mhs.tugas}</td>
      <td>${mhs.uts}</td>
      <td>${mhs.uas}</td>
      <td>${mhs.akhir}</td>
      <td>${mhs.mutu}</td>
      <td><button onclick="hapus(${index})">❌</button></td>
    `;
    tabel.appendChild(row);
  });
}

form.addEventListener("submit", (e) => {
  e.preventDefault();
  const nama = document.getElementById("nama").value;
  const nim = document.getElementById("nim").value;
  const tugas = parseFloat(document.getElementById("tugas").value);
  const uts = parseFloat(document.getElementById("uts").value);
  const uas = parseFloat(document.getElementById("uas").value);

  const akhir = hitungNilaiAkhir(tugas, uts, uas);
  const mutu = hurufMutu(akhir);

  data.push({ nama, nim, tugas, uts, uas, akhir, mutu });
  renderTabel();
  form.reset();
});

btnClear.addEventListener("click", () => {
  if (confirm("Hapus semua data?")) {
    data = [];
    renderTabel();
  }
});

function hapus(index) {
  data.splice(index, 1);
  renderTabel();
}

btnExport.addEventListener("click", () => {
  if (data.length === 0) return alert("Belum ada data!");
  let csv = "Nama,NIM,Tugas,UTS,UAS,Nilai Akhir,Mutu\n";
  data.forEach((mhs) => {
    csv += `${mhs.nama},${mhs.nim},${mhs.tugas},${mhs.uts},${mhs.uas},${mhs.akhir},${mhs.mutu}\n`;
  });
  const blob = new Blob([csv], { type: "text/csv" });
  const url = URL.createObjectURL(blob);
  const a = document.createElement("a");
  a.href = url;
  a.download = "data_mahasiswa.csv";
  a.click();
});
