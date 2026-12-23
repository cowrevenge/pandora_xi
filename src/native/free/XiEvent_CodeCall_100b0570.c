/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b0570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeCall_100b0570.h"
#include "XiEvent_XiEvent_log_printf_100b0510.h"
#include "XiEvent_eventgetcode_100afa90.h"

void XiEvent_CodeCall(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (in_eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (598)) + 3u);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((XiEvent_eventgetcode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), 0u));
    t3 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    (XiEvent_XiEvent_log_printf((struct XiEvent *)(uintptr_t)(uintptr_t)(self), t2, t1, t2, (pnx_esp - 0xcu)), 0u);
    return;
}
