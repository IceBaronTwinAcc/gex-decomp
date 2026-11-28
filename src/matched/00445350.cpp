typedef unsigned int uint;
extern "C" {
void __cdecl
tiles_set_packet_vram_offset(void *tilePacket,int tileRow,int baseOffset,uint tileColumn)

{
                     
  *(uint *)((int)tilePacket + 4) =
       (baseOffset + -0xf8000 + tileRow * 2) * 0x200 + (tileColumn & 0x1ff);
  return;
}
}
