import pytest
from utils import hitung_rata_rata

def test_rata_rata():
    data = [
        {"nama": "A", "nilai_akhir": 80},
        {"nama": "B", "nilai_akhir": 90},
    ]
    assert hitung_rata_rata(data) == 85
import pytest
from utils import hitung_rata_rata, konversi_ke_json

def test_rata_rata():
    data = [
        {"nama": "A", "nilai_akhir": 80},
        {"nama": "B", "nilai_akhir": 90},
    ]
    assert hitung_rata_rata(data) == 85

def test_konversi_json(tmp_path):
    data = [
        {"nama": "Rina", "nim": "123", "nilai_akhir": 90, "mutu": "A"},
        {"nama": "Doni", "nim": "124", "nilai_akhir": 70, "mutu": "B"},
    ]
    output = tmp_path / "data.json"
    konversi_ke_json(data, output)
    content = output.read_text(encoding="utf-8")
    assert '"nama": "Rina"' in content
    assert '"mutu": "A"' in content
