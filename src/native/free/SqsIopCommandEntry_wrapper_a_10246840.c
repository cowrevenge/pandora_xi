/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsIopCommandEntry_wrapper_a_10246840.h"
#include "SqsIopCommandEntry_1024c080.h"
#include "free_ftol_10311c6c_10311c6c.h"

void SqsIopCommandEntry_wrapper_a(uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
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
    t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t3 = machine_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (0)));
    t4 = SqsIopCommandEntry(0u, 0xcu, t2, 0u, 0u, 0u, 0u, 0u, 0u, in_df, in_eax, in_ebx, in_ecx, in_edi, in_edx, in_esi, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t5 = machine_edx;
    *out_edx = t5;
    return;
}
