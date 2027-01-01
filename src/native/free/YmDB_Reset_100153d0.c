/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100153d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_Reset_100153d0.h"
#include "Matrix_Copy_100279f0.h"
#include "YmDB_set_perspective_projection_10015490.h"

void YmDB_Reset(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2f4u), (uint32_t)(0x43af0000u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2f8u), (uint32_t)(0x43af0000u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2d8u), (uint32_t)(0x4b7fffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2d4u), (uint32_t)(0x3dcccccdu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2dcu), (uint32_t)(0x3dcccccdu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2e0u), (uint32_t)(0x477fff00u));
    *out_edx = in_edx;
    YmDB_set_perspective_projection(XI_CAST(unsigned char *, param_1), (*out_edx), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    edx = t1;
    *out_eax = param_1 + 0x154u;
    t2 = Matrix_Copy(XI_CAST(unsigned char *, param_1 + 0x194u), param_1 + 0x154u, out_edx);
    eax = t2;
    *out_esi = in_esi;
    { *out_eax = eax; return; }
}
