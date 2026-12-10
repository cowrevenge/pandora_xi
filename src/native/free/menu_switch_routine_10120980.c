/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_switch_routine_10120980.h"

uint32_t menu_switch_routine(uint32_t arg1, uint32_t in_eax, uint32_t *out_edx)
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
    uint32_t t8;
    uint32_t t9;

    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = in_eax;
        goto L_10120a02;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    if (arg1 > 5u)
    {
        eax = arg1;
        goto L_10120a02;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10120a08u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1012099bu: goto L_1012099b;
    case 0x101209a3u: goto L_101209a3;
    case 0x101209abu: goto L_101209ab;
    case 0x101209cfu: goto L_101209cf;
    case 0x101209f3u: goto L_101209f3;
    case 0x101209fbu: goto L_101209fb;
    default: XI_TRAP(0x10120994u, "switch");
    }
    return 0;
L_1012099b: ;
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (92)) & 1u;
L_101209a3: ;
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (96)) & 1u;
L_101209ab: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (96)) & 0xfffffffeu;
    t7 = xi_ld8(XI_PTR(unsigned char *, ecx) + (92));
    xi_st32(XI_PTR(unsigned char *, ecx) + (96), (uint32_t)(t6));
    t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (100)) & 0xfffffffeu;
    xi_st32(XI_PTR(unsigned char *, ecx) + (100), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (92)) & 0xfffffffeu;
    xi_st32(XI_PTR(unsigned char *, ecx) + (92), (uint32_t)(t9));
    *out_edx = 0xfffffffeu;
    return ((arg1 | t7) & 0xffffff00u) | (t7 & 1u);
L_101209cf: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (96)) & 0xfffffffeu;
    t3 = xi_ld8(XI_PTR(unsigned char *, ecx) + (96));
    xi_st32(XI_PTR(unsigned char *, ecx) + (96), (uint32_t)(t2));
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (100)) & 0xfffffffeu;
    xi_st32(XI_PTR(unsigned char *, ecx) + (100), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (92)) & 0xfffffffeu;
    xi_st32(XI_PTR(unsigned char *, ecx) + (92), (uint32_t)(t5));
    *out_edx = 0xfffffffeu;
    return (arg1 & 0xffffff00u) | (t3 & 1u);
L_101209f3: ;
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (88)) & 1u;
L_101209fb: ;
    return (arg1 & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, ecx) + (100)) & 1u);
L_10120a02: ;
    return eax & 0xffffff00u;
    return eax;
}
