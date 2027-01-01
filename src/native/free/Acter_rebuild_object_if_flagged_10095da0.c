/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095da0 */
#define XI_TYPED
#include "Acter_rebuild_object_if_flagged_10095da0.h"

/* not converted yet: XiAtelBuff_ObjectNew */
#ifdef XI_JUDGE32
#include "XiAtelBuff_ObjectNew_1008f740.h"
#ifdef XI_STACK
#define XiAtelBuff_ObjectNew(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uintptr_t)(uint32_t)(XiAtelBuff_ObjectNew)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (a20), (a21), (a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#else
#define XiAtelBuff_ObjectNew(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uintptr_t)(uint32_t)(XiAtelBuff_ObjectNew)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a20), (a21), (a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#endif
#else
extern uintptr_t XiAtelBuff_ObjectNew(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_ObjectNew(sp, ...) (XiAtelBuff_ObjectNew)(__VA_ARGS__)
#endif
/* not converted yet: XiAtelBuff_fn_10092900 */
#ifdef XI_JUDGE32
#include "XiAtelBuff_fn_10092900_10092900.h"
#ifdef XI_STACK
#define XiAtelBuff_fn_10092900(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(XiAtelBuff_fn_10092900)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define XiAtelBuff_fn_10092900(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(XiAtelBuff_fn_10092900)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t XiAtelBuff_fn_10092900(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiAtelBuff_fn_10092900(sp, ...) (XiAtelBuff_fn_10092900)(__VA_ARGS__)
#endif
void Acter_rebuild_object_if_flagged(struct o_10095da0_0 *param_1, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = param_1->f_12c_1;
    if (t1 & 1u)
    {
        *out_eax = in_eax;
        t2 = ((uint32_t)XiAtelBuff_fn_10092900(-8, (uintptr_t)param_1, in_edx, reg_esi, out_edx));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        reg_esi = (uintptr_t)param_1;
        XiAtelBuff_ObjectNew(-8, 0x0u, (uintptr_t)param_1, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t4 = ((uint32_t)param_1->f_12c_4 & 0xffffff00u) | ((uint32_t)param_1->f_12c_4 & 0xfeu);
        param_1->f_12c_4 = t4;
    }
    reg_esi = in_esi;
    return;
}

#undef XiAtelBuff_ObjectNew
#undef XiAtelBuff_fn_10092900

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_rebuild_object_if_flagged(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) Acter_rebuild_object_if_flagged((struct o_10095da0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
