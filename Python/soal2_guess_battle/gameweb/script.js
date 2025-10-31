async function loadScores() {
  try {
    const response = await fetch("../scores.json");
    const data = await response.json();

    const sorted = data.sort((a, b) => b.score - a.score).slice(0, 5);
    const body = document.getElementById("score-body");
    body.innerHTML = "";

    sorted.forEach((player, index) => {
      const row = document.createElement("tr");
      row.innerHTML = `
        <td>${index + 1}</td>
        <td>${player.name}</td>
        <td>${player.score}</td>
      `;
      body.appendChild(row);
    });
  } catch (err) {
    console.error("Gagal memuat skor:", err);
  }
}

window.onload = loadScores;
