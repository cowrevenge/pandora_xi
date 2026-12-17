/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026dfb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformTDDestroy_1026dfb0.h"
#include "sqMemFree_10276110.h"
#include "sqxfXformTDDestroy_noop_helper_1026dfe0.h"

uint32_t sqxfXformTDDestroy(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (sqxfXformTDDestroy_noop_helper(), 0u);
    t3 = machine_edx;
    *out_edx = t3;
    t4 = sqMemFree(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), 0x103b1040u, 0x63u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_edx = t5;
    return t4;
    return 0u;
}
