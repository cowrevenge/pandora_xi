/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b71e0 */
#define XI_TYPED
#include "XiEvent_CodeStopOwnAction_100b71e0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiAtelBuff_KillLastAction_10087d40.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiSkeletonActor_fn_100d5430_100d5430.h"

/* not converted yet: XiAtelBuff_IdleDefMotion */
#ifdef XI_JUDGE32
#include "XiAtelBuff_IdleDefMotion_1008da00.h"
#ifdef XI_STACK
#define XiAtelBuff_IdleDefMotion(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12) (XiAtelBuff_IdleDefMotion)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define XiAtelBuff_IdleDefMotion(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12) (XiAtelBuff_IdleDefMotion)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void XiAtelBuff_IdleDefMotion(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_IdleDefMotion(sp, ...) (XiAtelBuff_IdleDefMotion)(__VA_ARGS__)
#endif
void XiEvent_CodeStopOwnAction(struct o_100b3540_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (g_10480af0.a_0[param_1->f_2_2] != 0)
    {
        eax = param_1->f_2_2;
        ecx = g_10480af0.a_0[param_1->f_2_2];
        if (((uint32_t)((struct o_10077950_v12 *)ecx)->f_120_4 >> 9u) & 1u)
        {
            edx = (uint32_t)((struct o_10077950_v12 *)ecx)->f_120_4 >> 9u;
            *out_eax = (uint32_t)eax;
            *out_edx = (uint32_t)edx;
            t1 = (XI_AT(-12) XiAtelBuff_KillLastAction((struct o_10087d40_0 *)ecx, (*out_eax), &pnx_callee_eax));
            t2 = (uint32_t)(*out_edx);
            eax = t1;
            edx = t2;
            *out_eax = eax;
            t3 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)param_1, 1u, &pnx_callee_eax), pnx_callee_eax);
            eax = t3;
            t4 = param_1->f_2_2;
            ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)t4)])->f_1a4 = eax;
            *out_edx = param_1->f_2_2;
            t5 = param_1->f_2_2;
            (XiAtelBuff_IdleDefMotion(-12, 0x0u, g_10480af0.a_0[(int32_t)t5], t4, (*out_esi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t6 = (uint32_t)(*out_edx);
            edx = t6;
            edi = eax;
            *out_eax = param_1->f_2_2;
            t7 = param_1->f_2_2;
            t8 = CYyObject_IsKindOf((uintptr_t *)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)t7])->f_a0, (uintptr_t)(&g_10330ebc), edx, &pnx_callee_eax, out_edx);
            eax = t8;
            if (((uint8_t)eax) != 0u)
            {
                ((struct o_100983a0_v17 *)((struct o_10077950_v12 *)g_10480af0.a_0[param_1->f_2_2])->f_a0)->f_7c8 = edi;
                ((struct o_100983a0_v17 *)((struct o_10077950_v12 *)g_10480af0.a_0[param_1->f_2_2])->f_a0)->f_7d8 = 0x20202020u;
                XiSkeletonActor_fn_100d5430((struct o_100d5430_0 *)((struct o_10077950_v12 *)g_10480af0.a_0[param_1->f_2_2])->f_a0, 0u, out_edx);
            }
        }
    }
    t9 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t9 + 5u));
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}

#undef XiAtelBuff_IdleDefMotion

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeStopOwnAction(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiEvent_CodeStopOwnAction((struct o_100b3540_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
