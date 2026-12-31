/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100394d0 */
#define XI_TYPED
#include "sa_task_init_100394d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CYyThreadPool_Construct_100395d0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "ThreadPool_CreateSuspendedThread_10039670.h"

void sa_task_init(uint32_t pnx_entry, struct o_100394d0_1 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100394d0_1 *machine_edi, struct o_100394d0_10 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10013ad0_v102 *t1;
    uint32_t t2;
    uint32_t t3;
    struct o_100394d0_10 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uintptr_t)((struct o_10013ad0_v102 *)(*out_eax));
            self = ((struct o_100394d0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100394da;
        case 2:
            in_eax = (uintptr_t)((struct o_10013ad0_v102 *)(*out_eax));
            self = ((struct o_100394d0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100394ec;
        case 3:
            eax = (uintptr_t)((struct o_10013ad0_v102 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100394d0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100394fa;
        case 4:
            eax = (uintptr_t)((struct o_10013ad0_v102 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100394d0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10039507;
        case 5:
            eax = (uintptr_t)((struct o_10013ad0_v102 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100394d0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10039519;
        default:
            break;
    }
E_100394d0:;
    if (((int32_t)self->f_8) <= 8)
    {
        goto L_100394ec;
    }
E_100394da:;
    *out_eax = (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100394ec:;
E_100394ec:;
    *out_eax = in_eax;
    t1 = ((struct o_10013ad0_v102 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x10u), out_eax, out_ecx, out_edx)));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        goto L_10039507;
    }
    eax = (uintptr_t)t1;
    edx = t3;
E_100394fa:;
    *out_eax = (uintptr_t)((struct o_10013ad0_v102 *)eax);
    *out_edx = edx;
    t4 = (CYyThreadPool_Construct((struct o_100395d0_0 *)((struct o_10013ad0_v102 *)eax)), (struct o_100394d0_10 *)0);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        esi = (uintptr_t)t4;
        goto L_10039519;
    }
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
L_10039507:;
E_10039507:;
    *out_eax = (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10039519:;
E_10039519:;
    *out_eax = ((XI_AT(-24) ThreadPool_CreateSuspendedThread(0u, (struct o_10039670_1 *)((struct o_100394d0_10 *)esi), arg1, arg2, (uintptr_t)((struct o_100394d0_10 *)esi), (struct o_10039670_1 *)((struct o_100394d0_10 *)esi), out_eax, &pnx_callee_esi)), (*out_eax));
    self->a_c[(int32_t)((uint32_t)self->f_8)].f_0 = ((struct o_100394d0_10 *)esi);
    t7 = (uint32_t)self->f_8 + 1u;
    self->f_8 = t7;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sa_task_init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) sa_task_init(((a0) == 0x100394dau ? 1u : (a0) == 0x100394ecu ? 2u : (a0) == 0x100394fau ? 3u : (a0) == 0x10039507u ? 4u : (a0) == 0x10039519u ? 5u : 0u), (struct o_100394d0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100394d0_1 *)(uintptr_t)(a9), (struct o_100394d0_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
