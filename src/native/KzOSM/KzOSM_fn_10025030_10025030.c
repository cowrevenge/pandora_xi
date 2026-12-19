/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10025030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_fn_10025030_10025030.h"
#include "CYyModelDt_PrepareRenderState_100224d0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t KzOSM_fn_10025030(struct KzOSM *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (self->field_0x8);
    *out_eax = t1;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t2 = (YmResourceFile_fn_10072fb0(t1, &pnx_callee_eax), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (0)));
    t4 = (CYyModelDt_PrepareRenderState(t2, XI_CAST(unsigned char *, arg1), arg2, arg3, arg4, (uint32_t)(uintptr_t)(self), 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, arg1, arg3, (uint32_t)(uintptr_t)(self), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}
