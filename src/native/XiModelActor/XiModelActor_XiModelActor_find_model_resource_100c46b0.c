/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c46b0 */
#define XI_TYPED
#include "XiModelActor_XiModelActor_find_model_resource_100c46b0.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "Scheduler_Execute_10056c70.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmSchedulerTask_YmSchedulerTask_call_helper_10056e50.h"
#include "YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open_10056e80.h"

void XiModelActor_XiModelActor_find_model_resource(void *self, struct o_100c46b0_1 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_n21897 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10056a50_2 *esi;
    uintptr_t t1;
    struct o_10056a50_2 *t10;
    uintptr_t t11;
    uintptr_t t2;
    struct o_10056a50_2 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    if (((uint32_t)arg1->f_0->a_0[0].f_24_4 & 0x7fu) == 1u)
    {
        eax = (uintptr_t)arg1->f_0;
        *out_edx = in_edx;
        {
            pnx_callee_eax = reg_eax;
            (Env_FindNextKey_compute_helper((struct o_1000d950_0 *)(&l_1c), &pnx_callee_eax, &reg_ecx), pnx_callee_eax);
        }
        t1 = (*out_edx);
        l_28.f_0 = 0xffffffffu;
        l_2c.f_0 = 0u;
        l_30.f_0 = 7u;
        l_34.f_0 = (uintptr_t)arg1->f_0;
        *out_edx = t1;
        {
            pnx_callee_eax = reg_eax;
            ((XI_AT(-56) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)arg1->f_0, 7u, 0u, 0xffffffffu, reg_ebx, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t2 = (*out_edx);
        l_28.f_0 = 0u;
        *out_edx = t2;
        {
            l_28.f_0 = 0u;
            t3 = ((XI_AT(-44) ResourceIter_FindNext((uintptr_t)(&l_1c), reg_ebx, reg_esi, &pnx_callee_eax, out_edx)), ((struct o_10056a50_2 *)pnx_callee_eax));
        }
        t4 = (*out_edx);
        if (t3 == 0)
        {
            goto L_100c4728;
        }
        edx = t4;
        esi = t3;
    L_100c46f4:;
        *out_edx = edx;
        t5 = YmSchedulerTask_YmSchedulerTask_call_helper(esi, (*out_edx), &pnx_callee_eax, out_edx);
        t6 = (*out_edx);
        if (((uint8_t)t5) == 0u)
        {
            edx = t6;
        }
        else
        {
            edx = t6;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                pnx_callee_esi = reg_esi;
                t7 = (YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open(esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t8 = (*out_edx);
            if (((uint8_t)t7) != 0u)
            {
                edx = t8;
            }
            else
            {
                eax = t7;
                edx = t8;
                l_28.f_0 = 0u;
                l_2c.f_0 = 0u;
                l_30.f_0 = (uintptr_t)self;
                l_34.f_0 = (uintptr_t)self;
                *out_edx = edx;
                (XI_AT(-56) Scheduler_Execute((struct o_10056c70_0 *)esi, 0, (uintptr_t)self, (uintptr_t)self, 0u, eax, &pnx_callee_eax, out_edx));
                t9 = (*out_edx);
                edx = t9;
            }
        }
        l_28.f_0 = 0u;
        *out_edx = edx;
        {
            l_28.f_0 = 0u;
            t10 = ((XI_AT(-44) ResourceIter_FindNext((uintptr_t)(&l_1c), reg_ebx, reg_esi, &pnx_callee_eax, out_edx)), ((struct o_10056a50_2 *)pnx_callee_eax));
        }
        t11 = (*out_edx);
        if (t10 != 0)
        {
            edx = t11;
            esi = t10;
            goto L_100c46f4;
        }
    }
L_100c4728:;
    return;
}

#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_XiModelActor_find_model_resource(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) XiModelActor_XiModelActor_find_model_resource((void *)(uintptr_t)(a0), (struct o_100c46b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
