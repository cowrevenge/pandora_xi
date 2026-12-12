/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101620f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_draw_row_101620f0.h"

void CTkDrawMessageWindow_draw_row(uint32_t arg6, uint32_t arg1, uint32_t arg17, uint32_t arg19, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    ;

    t1 = (arg19 & 0xffff0000u) | (uint8_t)arg2;
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10129c70u)(t1);
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10162140u)(arg1, arg6, t2);
    return;
}
