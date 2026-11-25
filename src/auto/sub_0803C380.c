struct UnkStruct_0803C3B0 {
    int unk0;
    unsigned short unk4;
    unsigned short unk6;
    unsigned char unk8;
    unsigned char unk9;
    unsigned char unkA;
    unsigned char unkB;
};

extern void *sub_08004A14(unsigned char arg0, unsigned char arg1);
extern void *sub_0803C3B0(struct UnkStruct_0803C3B0 *ptr);

void *sub_0803C380(unsigned char arg0, unsigned char arg1)
{
    return sub_0803C3B0(sub_08004A14(arg0, arg1));
}
