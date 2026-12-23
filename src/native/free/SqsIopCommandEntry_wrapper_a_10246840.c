/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsIopCommandEntry_wrapper_a_10246840.h"
#include "SqsIopCommandEntry_1024c080.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t SqsIopCommandEntry_wrapper_a(uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(float, 0x1032d3d8u)));
    xi_fpush(pnx_st, pnx_top, d1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x18u;
    t4 = SqsIopCommandEntry(0u, 0xcu, t2, 0u, 0u, 0u, 0u, 0u, 0u, in_df, in_eax, in_ebx, (*out_ecx), in_edi, in_esi, (pnx_esp - 0x24u), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}
