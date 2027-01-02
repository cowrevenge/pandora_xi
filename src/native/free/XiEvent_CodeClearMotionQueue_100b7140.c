/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7140 */
#define XI_TYPED
#include "XiEvent_CodeClearMotionQueue_100b7140.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot_100ce070.h"

void XiEvent_CodeClearMotionQueue(struct o_100afee0_0 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uintptr_t l_8;
    struct x_YmMcb l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t *edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_c.f_0 = in_esi;
    if (self->f_20->a_1[self->f_256] == 0u)
    {
        l_10.f_0 = (uintptr_t)(&l_8);
        l_14.f_0 = (uintptr_t)(&l_4);
        l_18.f_0 = 2u;
        *out_edx = (uintptr_t)(&l_8);
        t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
        t2 = (*out_edx);
        l_18.f_0 = t1;
        t3 = (uint32_t)(XI_AT(-28) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t2, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
        if (((uint8_t)t3) == 1u)
        {
            l_10.f_0 = in_edi;
            if (g_10480af0.a_0[(uint16_t)l_8] != 0)
            {
                eax = g_10480af0.a_0[(uint16_t)l_8];
                edi = &g_10480af0.a_0[(uint16_t)l_8];
                if (((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u) & 1u)
                {
                    edx = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u;
                    l_14.f_0 = (uintptr_t)(&g_10330ebc);
                    t4 = ((struct o_10077950_v12 *)eax)->f_a0;
                    t5 = CYyObject_IsKindOf((uintptr_t *)t4, (uintptr_t)(&g_10330ebc), edx, &pnx_callee_eax, out_edx);
                    t6 = (*out_edx);
                    if (((uint8_t)t5) != 0u)
                    {
                        edx = t6;
                        (XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot((struct o_100cb390_0 *)((struct o_10077950_v12 *)edi[0])->f_a0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
                    }
                }
            }
            self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
        }
    }
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeClearMotionQueue(a0, a1, a2, a3, a4) (XI_SP(a3) XiEvent_CodeClearMotionQueue((struct o_100afee0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
