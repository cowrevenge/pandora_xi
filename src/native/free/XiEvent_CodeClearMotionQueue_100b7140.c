/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7140 */
#define XI_TYPED
#include "XiEvent_CodeClearMotionQueue_100b7140.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

/* not converted yet: XiEvent_XiEvent_get_operand_value */
#ifdef XI_JUDGE32
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#define XiEvent_XiEvent_get_operand_value(a0, a1, a2) (XiEvent_XiEvent_get_operand_value)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_XiEvent_get_operand_value(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiEvent_GetActorIndex */
#ifdef XI_JUDGE32
#include "XiEvent_GetActorIndex_100afb00.h"
#ifdef XI_STACK
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t XiEvent_GetActorIndex(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_GetActorIndex(sp, ...) (XiEvent_GetActorIndex)(__VA_ARGS__)
#endif
/* not converted yet: XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot_100ce070.h"
#ifdef XI_STACK
#define XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot(sp, a0, a1, a3, a4) (XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot(sp, a0, a1, a3, a4) (XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot(sp, ...) (XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot)(__VA_ARGS__)
#endif
void XiEvent_CodeClearMotionQueue(struct o_100afee0_0 *self, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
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
        t1 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 2u, &pnx_callee_eax), pnx_callee_eax);
        t2 = (*out_edx);
        l_18.f_0 = t1;
        t3 = ((uint32_t)XiEvent_GetActorIndex(-28, 0x0u, (uintptr_t)self, t1, (uintptr_t)(&l_4), (uintptr_t)(&l_8), t2, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
        if (((uint8_t)t3) == 1u)
        {
            l_10.f_0 = in_edi;
            if (g_10480af0.a_0[(uint16_t)l_8] != 0)
            {
                eax = g_10480af0.a_0[(uint16_t)l_8];
                edi = &g_10480af0.a_0[(uint16_t)l_8];
                if (((uint32_t)((struct o_10077cf0_v12 *)eax)->f_120_4 >> 9u) & 1u)
                {
                    edx = (uint32_t)((struct o_10077cf0_v12 *)eax)->f_120_4 >> 9u;
                    l_14.f_0 = (uintptr_t)(&g_10330ebc);
                    t4 = ((struct o_10077cf0_v12 *)eax)->f_a0;
                    t5 = CYyObject_IsKindOf((uintptr_t *)t4, (uintptr_t)(&g_10330ebc), edx, &pnx_callee_eax, out_edx);
                    t6 = (*out_edx);
                    if (((uint8_t)t5) != 0u)
                    {
                        edx = t6;
                        (XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot(-20, ((struct o_10077cf0_v12 *)edi[0])->f_a0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
                    }
                }
            }
            self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
        }
    }
    return;
}

#undef XiEvent_XiEvent_get_operand_value
#undef XiEvent_GetActorIndex
#undef XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeClearMotionQueue(a0, a1, a2, a3, a4) (XI_SP(a3) XiEvent_CodeClearMotionQueue((struct o_100afee0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
