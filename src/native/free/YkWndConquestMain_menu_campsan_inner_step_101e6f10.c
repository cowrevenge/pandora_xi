/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_menu_campsan_inner_step_101e6f10.h"

uint32_t YkWndConquestMain_menu_campsan_inner_step(uint32_t param_1, uint32_t param_2)
{
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x166u)) >= (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x168u)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x168u));
    }
    else
    {
        edi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x166u));
        esi = edi << 5u;
L_101e6f2e: ;
        t1 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x15cu)) + 0x1cu)) + 4u));
        if ((uint16_t)t1 != 0xffffu)
        {
            eax = esi + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x15cu));
            edx = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x15cu)) + 0x1cu));
            if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx + 2u)) != param_2)
            {
                t3 = xi_ld8(XI_PTR(unsigned char *, eax));
                xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(t3 & 0xfeu));
            }
            else
            {
                t2 = xi_ld8(XI_PTR(unsigned char *, eax));
                xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)(t2 | 1u)));
            }
        }
        if ((int32_t)(edi + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x168u)))
        {
            esi = esi + 0x20u;
            edi = edi + 1u;
            goto L_101e6f2e;
        }
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x168u));
    }
    return eax;
}
