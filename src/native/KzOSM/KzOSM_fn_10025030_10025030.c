/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10025030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_fn_10025030_10025030.h"
#include "CYyModelDt_PrepareRenderState_100224d0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t KzOSM_fn_10025030(struct KzOSM *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_eax = t1;
    *out_edx = arg1;
    { pnx_callee_eax = (*out_eax); t2 = (YmResourceFile_fn_10072fb0(t1, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    *out_edx = t3;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(arg4)); t4 = (CYyModelDt_PrepareRenderState(0u, XI_CAST(unsigned char *, t2), arg2, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), arg1, arg3, (uint32_t)(uintptr_t)(self), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}
