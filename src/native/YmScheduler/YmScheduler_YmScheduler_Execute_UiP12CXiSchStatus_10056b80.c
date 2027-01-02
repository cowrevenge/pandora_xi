/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056b80 */
#define XI_TYPED
#include "YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus_10056b80.h"
#include "Scheduler_CreateTask_10056ce0.h"
#include "Task_RunAsCurrent_100748c0.h"
#include "YmResource_AddRef_10071e90.h"

uintptr_t YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(uint32_t pnx_entry, struct o_10056a50_2 *self, uintptr_t arg1, struct o_10004f10_18 *arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10056b20_v74 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    struct o_10056b20_v74 *t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10056ba3;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10056baa;
        default:
            break;
    }
E_10056b80:;
    *out_edx = in_edx;
    (YmResource_AddRef((uintptr_t)self, in_eax, (uintptr_t)self, (*out_edx), out_eax, out_edx), 0u);
    t1 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t1;
    t2 = ((struct o_10056b20_v74 *)(XI_AT(-24) Scheduler_CreateTask(0u, (struct o_10056ce0_1 *)self, arg1, 0, 0u, (uintptr_t)arg2, in_edi, edx, esi, (struct o_10056ce0_1 *)in_edi, esi, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t3 = (*out_edx);
    if (t2 == 0)
    {
        esi = (uintptr_t)t2;
    }
    else
    {
        eax = (uintptr_t)t2;
        edx = t3;
        esi = (uintptr_t)t2;
    E_10056ba3:;
        (Task_RunAsCurrent(((struct o_10056b20_v74 *)esi), out_edx), 0u);
    }
E_10056baa:;
    *out_esi = in_esi;
    return esi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(((a0) == 0x10056ba3u ? 1u : (a0) == 0x10056baau ? 2u : 0u), (struct o_10056a50_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10056b20_v74 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
