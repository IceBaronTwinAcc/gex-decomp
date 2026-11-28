// Adapted from pc_decomp_backup/src/functions/FUN_00445140.cpp
// Historical source SHA256: 3b5bdb522452583d81ec04b8f5b5a81f696a20744c0f2acf91520be666327894
extern "C" {
extern "C" void __cdecl FUN_00444DC0(void*);

extern "C" void __cdecl tile_draw_packet_chain(void* firstPacket)
{
    unsigned int packetAddress = (unsigned int)firstPacket;
    // Check the packet-list terminator before treating the next word as an address.
    while ((packetAddress & 0x00FFFFFF) != 0x00FFFFFF) {
        FUN_00444DC0((void*)packetAddress);
        packetAddress = *(unsigned int*)packetAddress;
    }
}
}
