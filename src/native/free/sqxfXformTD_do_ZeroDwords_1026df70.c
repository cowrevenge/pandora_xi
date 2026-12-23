/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026df70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformTD_do_ZeroDwords_1026df70.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "sqxfXformTD_do_ZeroDwords_inner_step_10289fb0.h"

uint32_t sqxfXformTD_do_ZeroDwords(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_eax = arg1 + 0x5cu;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (SqVec_ZeroDwords(XI_CAST(uint32_t *, arg1 + 0x5cu)), 0u);
    t2 = (*out_edx);
    *out_ecx = arg1 + 0x68u;
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = pnx_gcall_at(pnx_esp, 0x1027a710u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 + 0x68u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (120), (uint32_t)(0x3f800000u));
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (sqxfXformTD_do_ZeroDwords_inner_step(arg1, 0u, (pnx_esp - 0x8u), arg1), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
    return 0u;
}
