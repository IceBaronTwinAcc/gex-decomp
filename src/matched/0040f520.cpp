extern "C" void __cdecl PlayRecording_0040f520(int* playbackState)
{
    unsigned int inputByte1, inputByte2, inputByte3, inputByte4;
    unsigned char opcode;
    unsigned char* dataCursor;

    if (playbackState[3] > 1)
    {
        playbackState[3]--;
        return;
    }

    for (;;)
    {
        opcode = *(unsigned char*)playbackState[2];
        dataCursor = (unsigned char*)playbackState[2] + 1;
        playbackState[2] = (int)dataCursor;

        if ((opcode & 0x80) != 0)
        {
            playbackState[2] = ((int (*)(int))((int**)playbackState[1])[opcode & 0x7f])(playbackState[2]);
            continue;
        }

        switch (opcode)
        {
        case 1:
            dataCursor = (unsigned char*)playbackState[2];
            playbackState[3] = *dataCursor++;
            playbackState[2] = (int)dataCursor;
            inputByte1 = *dataCursor++;
            playbackState[2] = (int)dataCursor;
            inputByte2 = *dataCursor++;
            playbackState[2] = (int)dataCursor;
            inputByte3 = *dataCursor++;
            playbackState[2] = (int)dataCursor;
            inputByte4 = *dataCursor++;
            playbackState[2] = (int)dataCursor;
            playbackState[4] = ((inputByte1 << 16) | inputByte3) << 8 | (inputByte2 << 16) | inputByte4;
            return;

        case 2:
            dataCursor = (unsigned char*)playbackState[2];
            playbackState[3] = *dataCursor++;
            playbackState[2] = (int)dataCursor;
            playbackState[5] = *dataCursor++;
            playbackState[2] = (int)dataCursor;
            return;

        case 3:
            playbackState[0] = 0;
            return;
        }
    }
}
// Rejudge after verified conditional-jump relocation repair.
