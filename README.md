# Linklist_custom

ตัวอย่าง **singly linked list** ด้วยภาษา C โดยแยก declaration, implementation และโปรแกรมสาธิตออกจากกัน

## ไฟล์ในโปรเจกต์

- `linkedlist.h` — โครงสร้าง `Node`, `LinkedList` และประกาศฟังก์ชัน
- `linkedlist.c` — การเพิ่ม ค้นหา ลบ แสดงผล และคืนหน่วยความจำ
- `main.c` — ตัวอย่างการเรียกใช้งาน

## คอมไพล์และรัน

ใช้ GCC:

```powershell
gcc -std=c11 -Wall -Wextra -Wpedantic main.c linkedlist.c -o linkedlist.exe
.\linkedlist.exe
```

ตัวอย่างผลลัพธ์:

```text
รายการเริ่มต้น:
HEAD -> [5] -> [10] -> [15] -> [20] -> NULL
จำนวนโหนด: 4
ค้นหา 20: พบ
หลังลบ 10:
HEAD -> [5] -> [15] -> [20] -> NULL
```
