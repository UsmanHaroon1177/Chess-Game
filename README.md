# ♟️ Chess Game (Console-based in C++)

This project was developed as part of the **Programming Fundamentals Course**.  
It is a simplified **console-based Chess Game** implemented in **C++**.  

---

## 📌 Project Overview
- Console implementation of Chess with basic rules.  
- Standard **8×8 chessboard** represented using a 2D array.  
- Supports two-player mode (player vs. player) in the console.  
- **Note:** Rooks were intentionally excluded in this version.  

---

## 🎮 Features
- Display of an 8×8 chessboard in the console.  
- Piece movement implemented for:
  - Pawns
  - Knights
  - Bishops
  - Queen
  - King
- Turn-based play between **White** and **Black** players.  
- Basic validation of legal moves (e.g., pawn forward movement, knight L-shape moves).  
- End condition: when a King is captured.  

---

## ⚙️ Implementation Details
- **Language:** C++  
- **Concepts Used:**
  - Arrays (2D for board representation)  
  - Structures / Classes for chess pieces  
  - Functions for piece-specific moves  
  - Conditional statements for move validation  
  - Loops for game continuation  

---

## ▶️ How to Run
### Compile
```bash
g++ chess.cpp -o chess
