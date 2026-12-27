/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063c30 */
#define XI_TYPED
#include "CMoSpline_SetValue_10063c30.h"
#include "CMoSpline_EvalCubicSegment_wrapper_f_10063a60.h"

/* not converted yet: YmVtxList_YmVtxList_GetSpline */
#ifdef XI_JUDGE32
#include "YmVtxList_YmVtxList_GetSpline_10063b80.h"
#define YmVtxList_YmVtxList_GetSpline(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(YmVtxList_YmVtxList_GetSpline)((a0), (struct YmVtxList *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
extern uintptr_t YmVtxList_YmVtxList_GetSpline(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t CMoSpline_SetValue(struct x_YmVtxList *self, struct o_10063c30_1 *arg1, uintptr_t arg2, struct o_10003710_v50 *in_ebp, struct o_10003710_v50 *in_ebx, uint32_t in_edi, struct x_YmVtxList *in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    struct o_100639c0_0 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_eax = (uintptr_t)arg1;
    *out_edx = arg2;
    t1 = ((struct o_100639c0_0 *)YmVtxList_YmVtxList_GetSpline(0x0u, (uintptr_t)self, (uintptr_t)in_ebp, (uintptr_t)in_ebx, in_edi, (uint32_t)(*out_edx), (uintptr_t)in_esi, in_fswx, (uintptr_t)in_ebp, (uintptr_t)in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    t3 = CMoSpline_EvalCubicSegment_wrapper_f((struct o_10063a10_0 *)t1, arg2, (struct o_10063a60_2 *)arg1, (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u, out_edx);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_SetValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CMoSpline_SetValue((struct x_YmVtxList *)(uintptr_t)(a0), (struct o_10063c30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10003710_v50 *)(uintptr_t)(a3), (struct o_10003710_v50 *)(uintptr_t)(a4), (a5), (struct x_YmVtxList *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
