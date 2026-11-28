extern "C" int FUN_00449AE0(int);
extern "C" int sub_0044A000(int, int);
extern "C" volatile int D_004613A4;
extern "C" unsigned short * volatile D_00461198;
extern "C" char DAT_004613a8;

extern "C" void __cdecl FUN_0044a140_fpMathInnerInner(char *text)
{
  char stored;
  char next;
  int iVar2;
  unsigned int uVar3;
  char carry;
  int one = 1;
  iVar2 = FUN_00449AE0(*text);
  if (iVar2 != 0x65) {
    do {
      text = text + 1;
      if (D_004613A4 > one) {
        uVar3 = sub_0044A000(*text, 4);
      } else {
        uVar3 = D_00461198[*text] & 4;
      }
    } while (uVar3 != 0);
  }
  carry = *text;
  *text = DAT_004613a8;
  text = text + 1;
  do {
    next = *(volatile char *)text;
    stored = carry;
    *text = stored;
    carry = next;
    text = text + 1;
  } while (stored != '\0');
}