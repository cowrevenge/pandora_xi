/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsIopCommandEntry_wrapper_a_10246840.h"

void SqsIopCommandEntry_wrapper_a(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032d3d8u)));
    xi_fpush(pnx_st, pnx_top, d1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t2 = ((uint32_t (*)(void))(uintptr_t)0x10311c6cu)();
    t3 = machine_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1024c080u)(0xcu, t2, 0u, 0u, 0u, 0u, 0u, 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return;
}
