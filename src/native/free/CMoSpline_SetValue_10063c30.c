/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSpline_SetValue_10063c30.h"
#include "CMoSpline_EvalCubicSegment_wrapper_f_10063a60.h"
#include "YmVtxList_YmVtxList_GetSpline_10063b80.h"

uint32_t CMoSpline_SetValue(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_eax = arg1;
    *out_edx = arg2;
    t1 = (uint32_t)(uintptr_t)(YmVtxList_YmVtxList_GetSpline(0u, (struct YmVtxList *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CMoSpline_EvalCubicSegment_wrapper_f(XI_CAST(unsigned char *, t1), arg2, arg1, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}
