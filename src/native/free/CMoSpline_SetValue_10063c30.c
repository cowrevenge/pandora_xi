/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063c30 */
#define XI_TYPED
#include "CMoSpline_SetValue_10063c30.h"
#include "CMoSpline_EvalCubicSegment_wrapper_f_10063a60.h"
#include "YmVtxList_YmVtxList_GetSpline_10063b80.h"

uintptr_t CMoSpline_SetValue(struct x_YmVtxList *self, struct o_10063b80_13 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_100639c0_0 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_eax = (uintptr_t)arg1;
    *out_edx = arg2;
    t1 = (XI_AT(-12) YmVtxList_YmVtxList_GetSpline(0u, (struct o_10063b80_1 *)self, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, (uintptr_t *)in_ebp, (struct o_10001e70_v187 *)in_ebx, in_edi, (struct o_10063b80_1 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-12) CMoSpline_EvalCubicSegment_wrapper_f((struct o_10063a10_0 *)t1, arg2, (struct o_10063a60_2 *)arg1, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, out_edx));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_SetValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) CMoSpline_SetValue((struct x_YmVtxList *)(uintptr_t)(a0), (struct o_10063b80_13 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
