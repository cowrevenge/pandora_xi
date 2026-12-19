/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101620f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_draw_row_101620f0.h"
#include "CTkMsgWinData_fn_10129c70_10129c70.h"

void CTkDrawMessageWindow_draw_row(uint32_t arg6, uint32_t arg1, uint32_t arg17, uint32_t arg19, uint32_t arg2, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    ;

    t1 = (arg19 & 0xffff0000u) | (uint8_t)arg2;
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t2 = CTkMsgWinData_fn_10129c70(XI_CAST(struct CTkMsgWinData *, (*out_ecx)), t1, arg17, t1, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    pnx_gcall(0x10162140u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(t2));
    return;
}
