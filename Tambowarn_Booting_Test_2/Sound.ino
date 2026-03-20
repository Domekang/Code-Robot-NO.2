void beep(int note, int duration_multiplier) {
  int duration = tempo * duration_multiplier;
  // เล่นเสียง 90% ของเวลา เพื่อให้มีช่องว่าง (Staccato)
  sound(note, duration * 0.9); 
  delay(duration * 0.1); 
}

void playFullMario() {
  // ================= TOPIC: INTRO =================
  beep(NOTE_E5, 1);
  beep(NOTE_E5, 1);
  delay(tempo); // เว้นจังหวะ
  beep(NOTE_E5, 1);
  delay(tempo);
  beep(NOTE_C5, 1);
  beep(NOTE_E5, 1);
  delay(tempo);
  beep(NOTE_G5, 2);
  delay(tempo * 2);
  beep(NOTE_G4, 2);
  delay(tempo * 2);

  // ================= TOPIC: MAIN THEME (เล่น 2 รอบ) =================
  for (int i = 0; i < 2; i++) {
    beep(NOTE_C5, 2);
    delay(tempo);
    beep(NOTE_G4, 2);
    delay(tempo);
    beep(NOTE_E4, 2);
    delay(tempo);
    
    beep(NOTE_A4, 2);
    beep(NOTE_B4, 2);
    beep(NOTE_AS4, 1);
    beep(NOTE_A4, 2);
    
    beep(NOTE_G4, 1); // 3 ตัวโน้ตเร็ว (Triplets Feel)
    beep(NOTE_E5, 1);
    beep(NOTE_G5, 1);
    
    beep(NOTE_A5, 2);
    beep(NOTE_F5, 1);
    beep(NOTE_G5, 1);
    
    delay(tempo);
    beep(NOTE_E5, 2);
    beep(NOTE_C5, 1);
    beep(NOTE_D5, 1);
    beep(NOTE_B4, 2);
    delay(tempo * 2);
  }

  // ================= TOPIC: BRIDGE (ท่อนกลาง) =================
  // เล่น pattern นี้ 2 รอบ
  for (int i = 0; i < 2; i++) { 
    // ส่วนที่ 1: ตื๊อ ดื๊อ ดือ ดื่อ ดื่อ...
    delay(tempo);
    beep(NOTE_G5, 1);
    beep(NOTE_FS5, 1);
    beep(NOTE_F5, 1);
    beep(NOTE_DS5, 1);
    
    beep(NOTE_E5, 2);
    delay(tempo);
    beep(NOTE_GS4, 1);
    beep(NOTE_A4, 1);
    beep(NOTE_C5, 1);
    
    delay(tempo);
    beep(NOTE_A4, 1);
    beep(NOTE_C5, 1);
    beep(NOTE_D5, 2);
    
    // ส่วนที่ 2: วนกลับ หรือ จบ
    delay(tempo);
    beep(NOTE_G5, 1);
    beep(NOTE_FS5, 1);
    beep(NOTE_F5, 1);
    beep(NOTE_DS5, 1);
    
    beep(NOTE_E5, 2);
    delay(tempo);
    
    // รอบแรกจบด้วย C6 (โดสูง) / รอบสองจบด้วยการวนกลับ
    if (i == 0) {
      beep(NOTE_C6, 1); // โด สูง
      delay(tempo);
      beep(NOTE_C6, 1);
      beep(NOTE_C6, 1);
      delay(tempo * 2);
    } else {
      beep(NOTE_DS5, 1);
      delay(tempo);
      beep(NOTE_D5, 1);
      delay(tempo);
      beep(NOTE_C5, 2);
      delay(tempo * 4);
    }
  }
}

void play1Up() {
  int duration = 100; // ความเร็วของแต่ละโน้ต (ยิ่งน้อยยิ่งเร็ว)
  
  // ลำดับโน้ต: มิ(กลาง) -> ซอล(กลาง) -> มิ(สูง) -> โด(สูง) -> เร(สูง) -> ซอล(สูง)
  sound(NOTE_E5, duration);
  sound(NOTE_G5, duration);
  sound(NOTE_E6, duration);
  sound(NOTE_C6, duration);
  sound(NOTE_D6, duration);
  sound(NOTE_G6, duration);
  
  // หยุดนิดนึงหลังจบเสียง
  delay(100);
}

void playMarioTheme() {
  // --- ท่อน Intro (ตึด ตึด ตึด... ตึด ตึ๊ด... ตึด!) ---
  beep(NOTE_E5, 1);
  beep(NOTE_E5, 1);
  delay(tempo); // เว้นจังหวะ
  beep(NOTE_E5, 1);
  delay(tempo);
  beep(NOTE_C5, 1);
  beep(NOTE_E5, 1);
  delay(tempo);
  beep(NOTE_G5, 2);
  delay(tempo * 2);
  beep(NOTE_G4, 2);
  delay(tempo * 2);

  // ================= TOPIC: MAIN THEME (เล่น 2 รอบ) =================
  for (int i = 0; i < 2; i++) {
    beep(NOTE_C5, 2);
    delay(tempo);
    beep(NOTE_G4, 2);
    delay(tempo);
    beep(NOTE_E4, 2);
    delay(tempo);
    
    beep(NOTE_A4, 2);
    beep(NOTE_B4, 2);
    beep(NOTE_AS4, 1);
    beep(NOTE_A4, 2);
    
    beep(NOTE_G4, 1); // 3 ตัวโน้ตเร็ว (Triplets Feel)
    beep(NOTE_E5, 1);
    beep(NOTE_G5, 1);
    
    beep(NOTE_A5, 2);
    beep(NOTE_F5, 1);
    beep(NOTE_G5, 1);
    
    delay(tempo);
    beep(NOTE_E5, 2);
    beep(NOTE_C5, 1);
    beep(NOTE_D5, 1);
    beep(NOTE_B4, 2);
    delay(tempo * 2);
  }
}

void playStartSound() {
  // เสียงไล่ระดับขึ้นอย่างรวดเร็ว (G -> B -> D -> G -> B -> G# -> B -> D# -> G#...)
  // ใช้ loop ช่วยไล่ความถี่ให้ดูสมูทเหมือนเสียงเอฟเฟค 8-bit
  
  int notes[] = {NOTE_G4, NOTE_B4, NOTE_D5, NOTE_G5, NOTE_B5, 
                 NOTE_GS4, NOTE_C5, NOTE_DS5, NOTE_GS5, NOTE_C6, 
                 NOTE_AS4, NOTE_D5, NOTE_F5, NOTE_AS5, NOTE_D6};
                 
  for (int i = 0; i < 15; i++) {
    sound(notes[i], 80); // เล่นเร็วๆ โน้ตละ 80ms
  }
  delay(100); // เว้นนิดนึงก่อนออกตัว
}

void playFinishSound() {
  int tempo = 120; // ความเร็วเพลงจบ
  
  // ท่อนวิ่งเข้าเส้นชัย
  sound(NOTE_G4, tempo); delay(50);
  sound(NOTE_C5, tempo); delay(50);
  sound(NOTE_E5, tempo); delay(50);
  sound(NOTE_G5, tempo); delay(50);
  sound(NOTE_C6, tempo); delay(50);
  sound(NOTE_E6, tempo); delay(50);
  
  sound(NOTE_G6, tempo * 3); // จบตัวสูงยาวๆ
  sound(NOTE_E6, tempo * 3); 
  
  // ท่อนดนตรีรับชัยชนะ (A-B-A-G#-A#-G#-G)
  sound(NOTE_A5, tempo); delay(50);
  sound(NOTE_B5, tempo); delay(50);
  sound(NOTE_A5, tempo); delay(50);
  sound(NOTE_GS5, tempo); delay(50);
  sound(NOTE_AS5, tempo); delay(50);
  sound(NOTE_GS5, tempo); delay(50);
  
  sound(NOTE_G5, tempo * 4); // จบที่ซอลยาวๆ
  delay(tempo);
}

void BootSound() {
  sound(500, 100);
  sound(1000, 100);
  sound(1500, 100);
  sound(2000, 200);
}