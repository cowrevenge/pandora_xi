/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100394d0 */
#define XI_TYPED
#include "sa_task_init_100394d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CYyThreadPool_Construct_100395d0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "ThreadPool_CreateSuspendedThread_10039670.h"

void sa_task_init(uint32_t pnx_entry, struct o_100394d0_1 *self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_100394d0_1 *machine_edi, struct o_100394d0_10 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    struct o_100394d0_12 *t1;
    uint32_t t2;
    uint32_t t3;
    struct o_100394d0_12 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uintptr_t)((struct o_100394d0_12 *)(*out_eax));
            self = ((struct o_100394d0_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100394da;
        case 2:
            in_eax = (uintptr_t)((struct o_100394d0_12 *)(*out_eax));
            self = ((struct o_100394d0_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100394ec;
        case 3:
            eax = (uintptr_t)((struct o_100394d0_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100394d0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100394fa;
        case 4:
            eax = (uintptr_t)((struct o_100394d0_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100394d0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10039507;
        case 5:
            eax = (uintptr_t)((struct o_100394d0_12 *)(*out_eax));
            ecx = (uintptr_t)((struct o_100394d0_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10039519;
        default:
            break;
    }
    if (((int32_t)self->f_8) <= 8)
    {
        goto L_100394ec;
    }
E_100394da:;
    ErrorReport_NoOpVarargsA();
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100394ec:;
E_100394ec:;
    *out_eax = in_eax;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_100394d0_12 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx)));
    }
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
    *out_eax = (uintptr_t)((struct o_100394d0_12 *)eax);
    *out_edx = edx;
    t4 = ((struct o_100394d0_12 *)CYyThreadPool_Construct((struct o_100395d0_0 *)((struct o_100394d0_12 *)eax)));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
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
    ErrorReport_NoOpVarargsA();
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10039519:;
E_10039519:;
    {
        l_c.f_0 = arg3;
        ((XI_AT(-24) ThreadPool_CreateSuspendedThread(0u, (struct o_10039670_1 *)((struct o_100394d0_10 *)esi), arg1, arg2, (*out_esi), (struct o_10039670_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_esi)), pnx_callee_eax);
    }
    self->a_c[(int32_t)((uint32_t)self->f_8)].f_0 = (uintptr_t)((struct o_100394d0_10 *)esi);
    t7 = (uint32_t)self->f_8 + 1u;
    self->f_8 = t7;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sa_task_init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) sa_task_init(((a0) == 0x100394dau ? 1u : (a0) == 0x100394ecu ? 2u : (a0) == 0x100394fau ? 3u : (a0) == 0x10039507u ? 4u : (a0) == 0x10039519u ? 5u : 0u), (struct o_100394d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_100394d0_1 *)(uintptr_t)(a9), (struct o_100394d0_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
