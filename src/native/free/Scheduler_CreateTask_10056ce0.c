/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056ce0 */
#define XI_TYPED
#include "Scheduler_CreateTask_10056ce0.h"
#include "AfterimageTask_SetCaster_10062830.h"
#include "AfterimageTask_SetTarget_10062880.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmSchedulerTask_YmSchedulerTask_ctor_base_10057270.h"
#include "YmTask_fn_100748f0_100748f0.h"

struct o_10056ce0_r *Scheduler_CreateTask(uint32_t pnx_entry, struct o_10056ce0_1 *self, uintptr_t arg4, struct o_10056ce0_3 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10056ce0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10010d20_v747 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056d09;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056d1f;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056d21;
        case 4:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056d38;
        case 5:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056d3f;
        case 6:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056d47;
        case 7:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056d4e;
        case 8:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056d59;
        case 9:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056d61;
        case 10:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056d69;
        case 11:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056d71;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((struct o_10010d20_v747 *)(XI_AT(-24) Mem_AllocFromArea(((void *)(*out_ecx)), 0x14au, 4u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    YmTask_fn_100748f0(t1, t2, out_edx);
    t3 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t1 == 0)
    {
        edx = t3;
    E_10056d1f:;
        esi = 0u;
    }
    else
    {
        edx = t3;
        esi = (uintptr_t)t1;
    E_10056d09:;
        {
            pnx_callee_eax = arg3;
            *out_edx = edx;
            pnx_callee_esi = (uint32_t)(*out_esi);
            t4 = ((XI_AT(-24) YmSchedulerTask_YmSchedulerTask_ctor_base((struct o_10057270_0 *)((struct o_10056ce0_v50 *)esi), (uintptr_t)self, arg4, (struct o_10004f10_18 *)arg3, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t5 = (*out_edx);
        edx = t5;
        esi = t4;
    }
E_10056d21:;
    t6 = self->f_74;
    ((struct o_10056ce0_v61 *)esi)->f_8c = t6;
    ((struct o_10056ce0_v61 *)esi)->f_88 = t6;
    if (arg1 == 0)
    {
        goto L_10056d47;
    }
E_10056d38:;
    if (arg1->f_70 == 0)
    {
        goto L_10056d47;
    }
    ecx = arg1->f_70;
E_10056d3f:;
    t7 = ((struct o_10056ce0_v68 *)ecx)->f_78;
    ((struct o_1004e8d0_v14493 *)esi)->f_18 = t7;
    edx = t7;
L_10056d4e:;
E_10056d4e:;
    ((struct o_100446a0_v319 *)esi)->f_1c = 0x4d730000u;
    if (arg1 != 0)
    {
    E_10056d59:;
        *out_edx = edx;
        (XI_AT(-16) AfterimageTask_SetCaster((struct o_10057be0_2 *)((void *)esi), (uintptr_t)arg1, (*out_edx), out_edx));
        t8 = (*out_edx);
        edx = t8;
    }
E_10056d61:;
    if (arg2 != 0)
    {
    E_10056d69:;
        *out_edx = edx;
        (XI_AT(-16) AfterimageTask_SetTarget((struct o_10057be0_2 *)((void *)esi), arg2, (*out_edx), out_edx));
        t9 = (*out_edx);
        edx = t9;
    }
E_10056d71:;
    ((struct o_10056ce0_v89 *)esi)->f_94 = 0u;
    ((struct o_10056ce0_v89 *)esi)->f_98 = 0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (struct o_10056ce0_r *)((struct o_10056ce0_v89 *)esi);
L_10056d47:;
E_10056d47:;
    *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)esi) + 24) = 0u;
    goto L_10056d4e;
    return 0;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Scheduler_CreateTask(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) Scheduler_CreateTask(((a0) == 0x10056d09u ? 1u : (a0) == 0x10056d1fu ? 2u : (a0) == 0x10056d21u ? 3u : (a0) == 0x10056d38u ? 4u : (a0) == 0x10056d3fu ? 5u : (a0) == 0x10056d47u ? 6u : (a0) == 0x10056d4eu ? 7u : (a0) == 0x10056d59u ? 8u : (a0) == 0x10056d61u ? 9u : (a0) == 0x10056d69u ? 10u : (a0) == 0x10056d71u ? 11u : 0u), (struct o_10056ce0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10056ce0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10056ce0_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
