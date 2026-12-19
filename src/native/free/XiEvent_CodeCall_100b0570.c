/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b0570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeCall_100b0570.h"
#include "XiEvent_XiEvent_log_printf_100b0510.h"
#include "XiEvent_eventgetcode_100afa90.h"

void XiEvent_CodeCall(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (in_eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (598)) + 3u);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)((XiEvent_eventgetcode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), 0u));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    (XiEvent_XiEvent_log_printf((struct XiEvent *)(uintptr_t)(uintptr_t)(self), t2, t1, t2), 0u);
    return;
}
