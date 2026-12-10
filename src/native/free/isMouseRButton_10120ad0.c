/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "isMouseRButton_10120ad0.h"

uint32_t isMouseRButton(uint32_t arg1, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = in_eax;
        goto L_10120b62;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    if (arg1 > 5u)
    {
        eax = arg1;
        goto L_10120b62;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10120b68u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10120aefu: goto L_10120aef;
    case 0x10120afau: goto L_10120afa;
    case 0x10120b05u: goto L_10120b05;
    case 0x10120b29u: goto L_10120b29;
    case 0x10120b4du: goto L_10120b4d;
    case 0x10120b58u: goto L_10120b58;
    default: XI_TRAP(0x10120ae8u, "switch");
    }
    return 0;
L_10120aef: ;
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (92)) >> 2u & 1u;
L_10120afa: ;
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (96)) >> 2u & 1u;
L_10120b05: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (92));
    t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (96)) & 0xfffffffbu;
    xi_st32(XI_PTR(unsigned char *, ecx) + (96), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (100)) & 0xfffffffbu;
    xi_st32(XI_PTR(unsigned char *, ecx) + (100), (uint32_t)(t7));
    xi_st32(XI_PTR(unsigned char *, ecx) + (92), (uint32_t)(t5 & 0xfffffffbu));
    *out_edx = t5 & 0xfffffffbu;
    return (t5 >> 2u & 0xffffff00u) | (t5 >> 2u & 1u);
L_10120b29: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (96));
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (100));
    xi_st32(XI_PTR(unsigned char *, ecx) + (96), (uint32_t)(t2 & 0xfffffffbu));
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (92));
    xi_st32(XI_PTR(unsigned char *, ecx) + (100), (uint32_t)(t3 & 0xfffffffbu));
    xi_st32(XI_PTR(unsigned char *, ecx) + (92), (uint32_t)(t4 & 0xfffffffbu));
    *out_edx = t4 & 0xfffffffbu;
    return (t2 >> 2u & 0xffffff00u) | (t2 >> 2u & 1u);
L_10120b4d: ;
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (88)) >> 2u & 1u;
L_10120b58: ;
    return (arg1 & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, ecx) + (100)) >> 2u & 1u);
L_10120b62: ;
    return eax & 0xffffff00u;
    return eax;
}
