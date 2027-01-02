/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027cc40 */
#define XI_TYPED
#include "Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_a_1027cc40.h"
#include "Chn_do_sqmoMotionDispatchByType_shared_step_1027ca10.h"
#include "Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_shared_step_10285830.h"

void Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_a(struct o_1027cc40_0 *param_1, struct o_100031f0_4 *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    void *t1;
    uintptr_t t2;
    struct o_1027cc40_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_eax = param_3;
    *out_edx = (uintptr_t)param_2;
    t1 = (XI_AT(-12) Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_shared_step(0u, (*out_eax), (uintptr_t)param_2, 0u, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    t3 = param_1->f_20;
    *out_eax = (uintptr_t)param_1;
    *out_edx = edx;
    t4 = (XI_AT(-20) Chn_do_sqmoMotionDispatchByType_shared_step((struct o_1027ca10_0 *)t3, ((void *)eax), (*out_eax), reg_esi, out_ecx, out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_a((struct o_1027cc40_0 *)(uintptr_t)(a0), (struct o_100031f0_4 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
