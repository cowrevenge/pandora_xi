/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextColorColorMenu__handleColorAdjust_10198fc0.h"

void FsTextColorColorMenu__handleColorAdjust(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(self + (20)) == 1u)
    {
        ecx = 0u;
    }
    else
    {
        eax = xi_ld32(self + (20)) - 1u;
        if (eax == 1u)
        {
            ecx = 1u;
        }
        else
        {
            eax = eax - 1u;
            if (eax != 1u)
            {
                ecx = arg1;
            }
            else
            {
                ecx = 2u;
            }
        }
    }
    if ((uint32_t)(int16_t)arg1 - 3u > 3u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = 1u;
        goto L_1019905e;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1019907cu + (uint32_t)(int16_t)arg1 * 4u - 0xcu));
    switch (t1 - XI_RD)
    {
    case 0x10198ffcu: goto L_10198ffc;
    case 0x10199014u: goto L_10199014;
    case 0x10199033u: goto L_10199033;
    default: XI_TRAP(0x10198ff5u, "switch");
    }
    return;
L_10198ffc: ;
    t4 = xi_ld32(self + (8));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t4) + (98), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (133), (uint8_t)(1u));
    eax = t4;
    edx = 1u;
L_1019905e: ;
    t5 = (eax & 0xffff0000u) | xi_ld16(self + (52));
    t6 = xi_ld32(self + (8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(t5, 0u);
    t8 = in_edx;
    *out_edi = t6;
    ((uint32_t (*)(void))(uintptr_t)0x101186a0u)();
    *out_edi = in_edi;
    return;
L_10199014: ;
    if (xi_ld8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu)) < 4u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 3u & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu));
        goto L_10199024;
    }
    eax = ((uint32_t)(int16_t)arg1 - 3u & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu), (uint8_t)((uint8_t)((uint8_t)eax - 4u)));
L_10199050: ;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3cu);
L_10199054: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)0x10199090u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3cu)));
    t3 = in_edx;
    xi_st32(self + (56), (uint32_t)(t2));
    eax = t2;
    edx = t3;
    goto L_1019905e;
L_10199024: ;
    if ((uint8_t)eax == 0u)
    {
        edx = 1u;
        goto L_1019905e;
    }
    xi_st8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu), (uint8_t)(0u));
    edx = 1u;
    goto L_10199054;
L_10199033: ;
    if (xi_ld8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu)) >= 0xfbu)
    {
        eax = ((uint32_t)(int16_t)arg1 - 3u & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu));
        goto L_10199047;
    }
    eax = ((uint32_t)(int16_t)arg1 - 3u & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu), (uint8_t)((uint8_t)((uint8_t)eax + 4u)));
    edx = 1u;
    goto L_10199054;
L_10199047: ;
    if ((uint8_t)eax >= 0xffu)
    {
        edx = 1u;
        goto L_1019905e;
    }
    xi_st8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu), (uint8_t)(0xffu));
    goto L_10199050;
}
