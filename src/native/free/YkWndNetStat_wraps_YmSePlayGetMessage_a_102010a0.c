/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102010a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndNetStat_wraps_YmSePlayGetMessage_a_102010a0.h"
#include "YmSePlayGetMessage_10038010.h"
#include "config_get_value_10193850.h"

void YkWndNetStat_wraps_YmSePlayGetMessage_a(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(self + (8));
    xi_st32(self + (0), (uint32_t)(arg1));
    if ((int32_t)arg1 <= (int32_t)t1) goto L_102010d5;
    ecx = t1;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (config_get_value(0x48u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u) goto L_102010cc;
    eax = t2;
    ecx = t3;
    edx = t4;
    pnx_esp = pnx_sp0_src - 0x4u;
    (YmSePlayGetMessage(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    xi_st32(self + (8), (uint32_t)(xi_ld32(self + (0))));
    return;
L_102010cc: ;
    xi_st32(self + (8), (uint32_t)(xi_ld32(self + (0))));
    return;
L_102010d5: ;
    xi_st32(self + (8), (uint32_t)(xi_ld32(self + (0))));
    return;
}
