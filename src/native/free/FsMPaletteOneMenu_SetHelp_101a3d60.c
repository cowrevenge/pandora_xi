/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteOneMenu_SetHelp_101a3d60.h"

void FsMPaletteOneMenu_SetHelp(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_divs(arg2, 0xau);
    t2 = xi_mods(arg2, 0xau);
    *out_eax = t1;
    *out_ecx = 0xau;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xau, 0x27u);
    t4 = in_ecx;
    t5 = in_edx;
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10312031u)(arg1, t3);
    return;
}
