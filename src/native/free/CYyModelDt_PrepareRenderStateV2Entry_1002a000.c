/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModelDt_PrepareRenderStateV2Entry_1002a000.h"
#include "CYyModelDt_SkinAndDrawV2_1002dc10.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t CYyModelDt_PrepareRenderStateV2Entry(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = arg1;
    { pnx_callee_eax = reg_eax; t2 = (YmResourceFile_fn_10072fb0(t1, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    *out_edx = t3;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3)); xi_st32(pnx_sp0 + (-12), (uint32_t)(arg4)); t4 = (CYyModelDt_SkinAndDrawV2(0u, XI_CAST(unsigned char *, t2), arg5, arg6, arg2, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}
