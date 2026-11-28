extern "C" unsigned short __cdecl graphics_pack_texture_page(unsigned int textureDepth, unsigned int blendMode, unsigned int pageX, unsigned int pageY)
{
    unsigned short v = (((unsigned short)textureDepth & 3) << 2) | ((unsigned short)blendMode & 3);
    v = (v << 5) | ((unsigned short)(pageY >> 4) & 0x10);
    v = v | ((unsigned short)(pageX >> 6) & 0xf);
    return v;
}
