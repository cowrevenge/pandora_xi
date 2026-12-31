/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056b80 */
#define XI_TYPED
#include "YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus_10056b80.h"
#include "Task_RunAsCurrent_100748c0.h"

/* not converted yet: Scheduler_CreateTask */
#ifdef XI_JUDGE32
#include "Scheduler_CreateTask_10056ce0.h"
#ifdef XI_STACK
#define Scheduler_CreateTask(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(Scheduler_CreateTask)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define Scheduler_CreateTask(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(Scheduler_CreateTask)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t Scheduler_CreateTask(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Scheduler_CreateTask(sp, ...) (Scheduler_CreateTask)(__VA_ARGS__)
#endif
/* not converted yet: YmResource_AddRef */
#ifdef XI_JUDGE32
#include "YmResource_AddRef_10071e90.h"
#define YmResource_AddRef(a0, a1, a2, a3, a4, a5) (YmResource_AddRef)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void YmResource_AddRef(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(uint32_t pnx_entry, struct o_10056b80_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10056b80_8 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    struct o_10056b80_8 *t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10056ba3;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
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
    t2 = ((struct o_10056b80_8 *)Scheduler_CreateTask(-24, 0x0u, (uintptr_t)self, arg1, 0u, 0u, arg2, in_edi, edx, esi, in_edi, esi, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
        (Task_RunAsCurrent((struct o_100748c0_0 *)((struct o_10056b80_8 *)esi), out_edx), 0u);
    }
E_10056baa:;
    *out_esi = in_esi;
    return esi;
    return eax;
}

#undef Scheduler_CreateTask
#undef YmResource_AddRef
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(((a0) == 0x10056ba3u ? 1u : (a0) == 0x10056baau ? 2u : 0u), (struct o_10056b80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10056b80_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
