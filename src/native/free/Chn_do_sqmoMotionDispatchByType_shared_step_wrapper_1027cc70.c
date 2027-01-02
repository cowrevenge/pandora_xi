/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027cc70 */
#define XI_TYPED
#include "Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_1027cc70.h"
#include "Chn_do_sqmoMotionDispatchByType_shared_step_1027ca10.h"
#include "Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_shared_step_10285830.h"

void Chn_do_sqmoMotionDispatchByType_shared_step_wrapper(struct o_1027cc40_t3 *param_1, struct o_100031f0_4 *param_2, struct o_100013c0_t3 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_eax = (uintptr_t)param_3;
    *out_ecx = param_3->f_0;
    *out_edx = (uintptr_t)param_2;
    t1 = param_3->f_0;
    t2 = (XI_AT(-12) Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_shared_step(0u, (*out_eax), (uintptr_t)param_2, 0u, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = t4;
    *out_eax = (uintptr_t)param_1;
    *out_edx = edx;
    t5 = (XI_AT(-20) Chn_do_sqmoMotionDispatchByType_shared_step((struct o_1027ca10_0 *)param_1, ((void *)eax), (*out_eax), reg_esi, out_ecx, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_do_sqmoMotionDispatchByType_shared_step_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) Chn_do_sqmoMotionDispatchByType_shared_step_wrapper((struct o_1027cc40_t3 *)(uintptr_t)(a0), (struct o_100031f0_4 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
