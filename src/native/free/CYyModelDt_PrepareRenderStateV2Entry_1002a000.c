/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a000 */
#define XI_TYPED
#include "CYyModelDt_PrepareRenderStateV2Entry_1002a000.h"
#include "CYyModelDt_SkinAndDrawV2_1002dc10.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uintptr_t CYyModelDt_PrepareRenderStateV2Entry(struct o_100251a0_0 *self, uint32_t arg4, struct o_10001520_v178 *arg5, struct o_10001520_v178 *arg6, uintptr_t arg1, struct o_1002a000_5 *arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10004ed0_0 *t1;
    struct o_1002a000_v7 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = self->f_8;
    *out_edx = arg1;
    {
        pnx_callee_eax = reg_eax;
        t2 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t1, &pnx_callee_eax), ((struct o_1002a000_v7 *)pnx_callee_eax));
    }
    t3 = (*out_edx);
    *out_edx = t3;
    {
        l_18.f_0 = arg1;
        l_10.f_0 = arg3;
        l_c.f_0 = arg4;
        t4 = ((XI_AT(-28) CYyModelDt_SkinAndDrawV2(0u, (uintptr_t)t2, (struct o_100013c0_t3 *)arg5, (struct o_100013c0_t3 *)arg6, (uintptr_t)arg2, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

#undef l_10
#undef l_18
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModelDt_PrepareRenderStateV2Entry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a13) CYyModelDt_PrepareRenderStateV2Entry((struct o_100251a0_0 *)(uintptr_t)(a0), (a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (struct o_10001520_v178 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1002a000_5 *)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a14))))
