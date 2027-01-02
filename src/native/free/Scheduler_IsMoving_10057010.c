/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057010 */
#define XI_TYPED
#include "Scheduler_IsMoving_10057010.h"
#include "YmSchedulerTask_IsCasterKindOf_10062770.h"
#include "YmSchedulerTask_IsTargetKindOf_100627d0.h"

uint32_t Scheduler_IsMoving(uint32_t pnx_entry, struct o_10056ef0_0 *self, struct o_10057010_2 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_10056ef0_0 *machine_edi, struct o_10057010_9 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057025;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1005702d;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057038;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057041;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1005704e;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057059;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057064;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1005706b;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057074;
        default:
            break;
    }
    if (((struct o_100108b0_v474 *)g_1047d140)->f_d50 == 0)
    {
        eax = g_1047d140;
        goto L_1005706b;
    }
    eax = g_1047d140;
    esi = ((struct o_100108b0_v474 *)g_1047d140)->f_d50;
E_10057025:;
L_1005702d:;
E_1005702d:;
    if (((struct o_10057010_v34 *)esi)->f_18 != arg1->f_70->a_0[1].f_0_4)
    {
        goto L_10057064;
    }
    edx = ((struct o_10057010_v34 *)esi)->f_18;
E_10057038:;
    if (((struct o_10057010_v37 *)esi)->f_1c != 0x4d730000u)
    {
        goto L_10057064;
    }
E_10057041:;
    if (((struct o_10057010_v38 *)esi)->f_80 != self->f_14)
    {
        eax = self->f_14;
        goto L_10057064;
    }
    eax = self->f_14;
E_1005704e:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (XI_AT(-20) YmSchedulerTask_IsCasterKindOf((struct o_10057be0_2 *)((void *)esi), (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 != (uintptr_t)arg1)
    {
        eax = t1;
        goto L_10057064;
    }
    eax = t1;
    edx = t2;
E_10057059:;
    *out_eax = eax;
    t3 = (XI_AT(-20) YmSchedulerTask_IsTargetKindOf((struct o_10057be0_2 *)((void *)esi), (*out_edx), out_edx));
    if (t3 == arg2)
    {
        eax = t3;
        goto L_10057074;
    }
    eax = t3;
L_10057064:;
E_10057064:;
    if (((struct o_10057010_v55 *)esi)->f_c != 0)
    {
        esi = (uintptr_t)((struct o_10057010_v55 *)esi)->f_c;
        goto L_1005702d;
    }
L_1005706b:;
E_1005706b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10057074:;
E_10057074:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Scheduler_IsMoving(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) Scheduler_IsMoving(((a0) == 0x10057025u ? 1u : (a0) == 0x1005702du ? 2u : (a0) == 0x10057038u ? 3u : (a0) == 0x10057041u ? 4u : (a0) == 0x1005704eu ? 5u : (a0) == 0x10057059u ? 6u : (a0) == 0x10057064u ? 7u : (a0) == 0x1005706bu ? 8u : (a0) == 0x10057074u ? 9u : 0u), (struct o_10056ef0_0 *)(uintptr_t)(a1), (struct o_10057010_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10056ef0_0 *)(uintptr_t)(a8), (struct o_10057010_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
