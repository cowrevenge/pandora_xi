/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_switch_routine_a_10120a20.h"

uint32_t menu_switch_routine_a(uint32_t arg1, uint32_t in_eax, uint32_t *out_edx)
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
        goto L_10120aa8;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    if (arg1 > 5u)
    {
        eax = arg1;
        goto L_10120aa8;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10120aacu + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10120a3bu: goto L_10120a3b;
    case 0x10120a45u: goto L_10120a45;
    case 0x10120a4fu: goto L_10120a4f;
    case 0x10120a72u: goto L_10120a72;
    case 0x10120a95u: goto L_10120a95;
    case 0x10120a9fu: goto L_10120a9f;
    default: XI_TRAP(0x10120a34u, "switch");
    }
    return 0;
L_10120a3b: ;
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (92)) >> 1u & 1u;
L_10120a45: ;
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (96)) >> 1u & 1u;
L_10120a4f: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (92));
    t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (96)) & 0xfffffffdu;
    xi_st32(XI_PTR(unsigned char *, ecx) + (96), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (100)) & 0xfffffffdu;
    xi_st32(XI_PTR(unsigned char *, ecx) + (100), (uint32_t)(t7));
    xi_st32(XI_PTR(unsigned char *, ecx) + (92), (uint32_t)(t5 & 0xfffffffdu));
    *out_edx = t5 & 0xfffffffdu;
    return (t5 >> 1u & 0xffffff00u) | (t5 >> 1u & 1u);
L_10120a72: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (96));
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (100));
    xi_st32(XI_PTR(unsigned char *, ecx) + (96), (uint32_t)(t2 & 0xfffffffdu));
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (92));
    xi_st32(XI_PTR(unsigned char *, ecx) + (100), (uint32_t)(t3 & 0xfffffffdu));
    xi_st32(XI_PTR(unsigned char *, ecx) + (92), (uint32_t)(t4 & 0xfffffffdu));
    *out_edx = t4 & 0xfffffffdu;
    return (t2 >> 1u & 0xffffff00u) | (t2 >> 1u & 1u);
L_10120a95: ;
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (88)) >> 1u & 1u;
L_10120a9f: ;
    return (arg1 & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, ecx) + (100)) >> 1u & 1u);
L_10120aa8: ;
    return eax & 0xffffff00u;
    return eax;
}
