/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a_10162f00.h"

void CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_eax = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t1 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10162f30u)(t1, arg1);
    t3 = machine_edx;
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10162f30u)((XI_GLOBAL(uint32_t, 0x10621940u)), arg1);
    return;
}
