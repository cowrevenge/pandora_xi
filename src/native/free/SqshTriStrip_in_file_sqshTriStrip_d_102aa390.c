/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aa390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshTriStrip_in_file_sqshTriStrip_d_102aa390.h"
#include "SqshTriStrip_in_file_sqshTriStrip_c_102aa3c0.h"
#include "sqMemFree_10276110.h"

void SqshTriStrip_in_file_sqshTriStrip_d(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)));
    t2 = SqshTriStrip_in_file_sqshTriStrip_c(XI_CAST(unsigned char *, (*out_ecx)), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), t1, out_ecx, out_edx);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    sqMemFree(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1))), 0x103be980u, 0x65u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)), (uint32_t)(0u));
    reg_esi = in_esi;
    return;
}
