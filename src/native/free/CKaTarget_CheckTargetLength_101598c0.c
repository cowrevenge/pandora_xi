/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101598c0 */
#define XI_TYPED
#include "CKaTarget_CheckTargetLength_101598c0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CXiActor_IsWithinRadius_10084100.h"
#include "XiActorHandle_GetActor_10081550.h"

uint32_t CKaTarget_CheckTargetLength(struct o_101598c0_0 *self, uintptr_t in_esi, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = in_esi;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t7;
    t1 = (XI_AT(-8) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    if (t1 != 0)
    {
        eax = t1;
        edx = t1;
        goto L_101598d9;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_101598d9:;
    *out_edx = edx;
    t2 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_101598ea;
    }
    eax = t2;
    return (uint32_t)eax & 0xffffff00u;
L_101598ea:;
    d5 = (double)arg_0x4;
    d6 = (double)((float)xi_fr(pnx_fcw, d5 * d5));
    {
        l_4.f_0 = in_esi;
        t7 = (uint32_t)(XI_AT(-20) CXiActor_IsWithinRadius(edx, (struct o_10084100_1 *)eax, 0u, xi_as_f32(cow_f2bits(d6)), pnx_st, pnx_top, pnx_fcw));
    }
    return t7;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_CheckTargetLength(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a2) CKaTarget_CheckTargetLength((struct o_101598c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
