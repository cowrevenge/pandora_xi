/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_set_pos_and_make_matrix_10021b70.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_MakeMatrix_10021c10.h"

void YmCameraManager_YmCameraManager_set_pos_and_make_matrix(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    YmCameraManager_MakeMatrix(XI_CAST(unsigned char *, param_1), reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t1 = (*out_edx);
    edx = t1;
    *out_ecx = param_1 + 0x60u;
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, param_1 + 0x60u), param_1 + 0x44u, &pnx_callee_eax, out_edx);
    t2 = (*out_ecx);
    ecx = t2;
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, param_1 + 0x6cu), param_1 + 0x50u, &pnx_callee_eax, out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x5cu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x78u), (uint32_t)(t3));
    *out_esi = in_esi;
    { *out_eax = param_1 + 4u; return; }
}
