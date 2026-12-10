/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ebdb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemTrophyList_100ebdb0.h"

uint32_t gcItemTrophyList(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ebdbd;
    }
    return in_eax & 0xffffff00u;
L_100ebdbd: ;
    if ((int32_t)arg4 >= 0) goto L_100ebdc8;
    return arg4 & 0xffffff00u;
L_100ebdc8: ;
    if ((int32_t)arg4 < 10) goto L_100ebdd0;
    return arg4 & 0xffffff00u;
L_100ebdd0: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg4 * 0x58u + ecx + 0x1951cu)) == 2u) goto L_100ebde6;
    *out_edx = arg4 * 5u;
    return arg4 * 0x58u & 0xffffff00u;
L_100ebde6: ;
    if (arg1 != 0u)
    {
        xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg4 * 0x58u + ecx + 0x19520u))));
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    if (arg2 != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg4 * 0x58u + ecx + 0x19524u))));
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    if (arg3 == 0u)
    {
        eax = arg4 * 0x58u;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg4 * 0x58u + ecx + 0x1954cu));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
        eax = t1;
    }
    *out_edx = arg3;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
