/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10007e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DirectInput_InstallKeyboard_10007e20.h"

uint32_t DirectInput_InstallKeyboard(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10341dacu));
    t1 = xi_ld32(self + (132));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (132))) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (132))) + (0));
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-24)));
    t3 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (12))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t1), 0x10341dacu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88u)), 0u));
    if ((int32_t)t3 >= 0) goto L_10007e4f;
    eax = t3;
    xi_st32(self + (136), (uint32_t)(0u));
    return eax & 0xffffff00u;
L_10007e4f: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x140u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    t4 = xi_ld32(self + (136));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    *out_eax = t4;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (0)))), (uint32_t)(uintptr_t)(t4), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    t6 = in_edx;
    if ((int32_t)t5 >= 0)
    {
        edx = t6;
        goto L_10007e91;
    }
    eax = t5;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    return eax & 0xffffff00u;
L_10007e91: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10349cecu));
    t7 = xi_ld32(self + (136));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
    *out_eax = t7;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0x10349cecu);
    if ((int32_t)t8 >= 0) goto L_10007ea9;
    eax = t8;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    return eax & 0xffffff00u;
L_10007ea9: ;
    t9 = ((-((XI_GLOBAL(uint32_t, 0x10456a7cu)) != 0u) & 0xffffff00u) | (-((XI_GLOBAL(uint32_t, 0x10456a7cu)) != 0u) & 0xf0u)) + 0x16u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
    t11 = xi_ld32(self + (136));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t11));
    *out_eax = t10;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (0));
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t13 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (52))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t9));
    t14 = in_edx;
    if ((int32_t)t13 >= 0)
    {
        eax = t13;
        edx = t14;
        goto L_10007ed4;
    }
    eax = t13;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    return eax & 0xffffff00u;
L_10007ed4: ;
    t15 = xi_ld32(self + (136));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t16 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), (uint32_t)(uintptr_t)(t15));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    return (t16 & 0xffffff00u) | 1u;
    return eax;
}
