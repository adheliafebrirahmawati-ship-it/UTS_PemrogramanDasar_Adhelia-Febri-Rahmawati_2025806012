fetch("data.json")
  .then((res) => res.json())
  .then((data) => {
    const stats = `
      <p>Jumlah Baris: <b>${data.lines}</b></p>
      <p>Jumlah Kata: <b>${data.words}</b></p>
      <p>Huruf Vokal: <b>${data.vowels}</b></p>
      <p>Huruf Konsonan: <b>${data.consonants}</b></p>
    `;
    document.getElementById("stats").innerHTML = stats;

    // Tampilkan grafik top 5 kata
    const chartDiv = document.getElementById("chart");
    data.top5.forEach(([word, count]) => {
      const bar = document.createElement("div");
      bar.className = "bar";
      bar.style.width = `${count * 30}px`;
      bar.textContent = `${word} (${count})`;
      chartDiv.appendChild(bar);
    });
  })
  .catch((err) => {
    document.getElementById("stats").innerHTML =
      "<p style='color:red'>Gagal memuat data 😢 Jalankan dulu main.py di Python.</p>";
  });
