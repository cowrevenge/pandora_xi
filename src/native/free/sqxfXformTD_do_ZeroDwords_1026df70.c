/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026df70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformTD_do_ZeroDwords_1026df70.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "sqxfXformTD_do_ZeroDwords_inner_step_10289fb0.h"

uint32_t sqxfXformTD_do_ZeroDwords(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_eax = arg1 + 0x5cu;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (SqVec_ZeroDwords(XI_CAST(uint32_t *, arg1 + 0x5cu)), 0u);
    t2 = machine_edx;
    *out_ecx = arg1 + 0x68u;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1027a710u)(arg1 + 0x68u);
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (120), (uint32_t)(0x3f800000u));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t6 = (sqxfXformTD_do_ZeroDwords_inner_step(arg1, 0u, arg1), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return t6;
    return 0u;
}
