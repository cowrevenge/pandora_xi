/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7070 */
#define XI_TYPED
#include "XiEvent_CodeStopEntityAction_100b7070.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiAtelBuff_KillLastAction_10087d40.h"
#include "XiEvent_GetActorIndex_100afb00.h"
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
void XiEvent_CodeStopEntityAction(struct o_100afcf0_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uintptr_t l_8;
    struct x_YmMcb l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t *esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = 5u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 5u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_20.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-36) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t2, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) == 1u)
    {
        if (g_10480af0.a_0[(uint16_t)l_8] != 0)
        {
            ecx = g_10480af0.a_0[(uint16_t)l_8];
            edx = (uint16_t)l_8;
            esi = &g_10480af0.a_0[(uint16_t)l_8];
            if (((uint32_t)((struct o_10077950_v12 *)ecx)->f_120_4 >> 9u) & 1u)
            {
                eax = (uint32_t)((struct o_10077950_v12 *)ecx)->f_120_4 >> 9u;
                *out_edx = edx;
                (XI_AT(-24) XiAtelBuff_KillLastAction((struct o_10087d40_0 *)ecx, reg_eax, &pnx_callee_eax));
                t4 = (*out_edx);
                l_18.f_0 = 1u;
                *out_edx = t4;
                t5 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
                t6 = (*out_edx);
                ((struct o_10077950_v12 *)esi[0])->f_1a4 = t5;
                (XiAtelBuff_IdleDefMotion(-24, 0x0u, esi[0], t5, reg_esi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
                l_18.f_0 = (uintptr_t)(&g_10330ebc);
                t7 = CYyObject_IsKindOf((uintptr_t *)((struct o_10077950_v12 *)esi[0])->f_a0, (uintptr_t)(&g_10330ebc), esi[0], &pnx_callee_eax, out_edx);
                if (((uint8_t)t7) != 0u)
                {
                    edi = t5;
                    l_18.f_0 = 0u;
                    ((struct o_100983a0_v17 *)((struct o_10077950_v12 *)esi[0])->f_a0)->f_7c8 = edi;
                    t8 = ((struct o_10077950_v12 *)esi[0])->f_a0;
                    t9 = esi[0];
                    ((struct o_100983a0_v17 *)t8)->f_7d8 = 0x20202020u;
                    *out_ebx = (uintptr_t)self;
                    XiSkeletonActor_fn_100d5430((struct o_100d5430_0 *)((struct o_10077950_v12 *)esi[0])->f_a0, 0u, out_edx);
                }
            }
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 9u));
    *out_ebx = in_ebx;
    return;
}

#undef XiAtelBuff_IdleDefMotion
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeStopEntityAction(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) XiEvent_CodeStopEntityAction((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
