/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074e60 */
#define XI_TYPED
#include "CMoDX_get_ot_by_priority_step_CreateElemMcb_10074e60.h"
#include "YmTask_fn_100748f0_100748f0.h"

uintptr_t CMoDX_get_ot_by_priority_step_CreateElemMcb(uint32_t pnx_entry, struct o_10074e60_1 *self, struct o_10074e60_2 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, struct o_10074e60_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10074e60_v19 *t2;
    struct o_10074e60_8 *t3;
    uintptr_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_10074e60_8 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100394d0_v48 *)(*out_edx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074e8e;
        case 2:
            ecx = (uintptr_t)((struct o_10074e60_8 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100394d0_v48 *)(*out_edx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074e91;
        case 3:
            ecx = (uintptr_t)((struct o_10074e60_8 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100394d0_v48 *)(*out_edx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074e9b;
        case 4:
            ecx = (uintptr_t)((struct o_10074e60_8 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100394d0_v48 *)(*out_edx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074ea1;
        case 5:
            ecx = (uintptr_t)((struct o_10074e60_8 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100394d0_v48 *)(*out_edx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074ea9;
        case 6:
            ecx = (uintptr_t)((struct o_10074e60_8 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100394d0_v48 *)(*out_edx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10074eaf;
        default:
            break;
    }
    t1 = (uintptr_t)self->f_d58->f_c;
    t2 = self->f_d58;
    self->f_d58 = (struct o_10074e60_v19 *)t1;
    YmTask_fn_100748f0((struct o_10010d20_v747 *)t2, in_edx, out_edx);
    t3 = ((struct o_10074e60_8 *)(*out_ecx));
    t3->f_8 = (uintptr_t)arg1;
    t4 = arg1->f_c;
    t3->f_c = (struct o_100394d0_v48 *)t4;
    arg1->f_c = (uintptr_t)t3;
    if (t3->f_c == 0)
    {
        ecx = (uintptr_t)t3;
    }
    else
    {
        ecx = (uintptr_t)t3;
        edx = (uintptr_t)t3->f_c;
    E_10074e8e:;
        ((struct o_10074e60_v26 *)edx)->f_8 = ecx;
    }
E_10074e91:;
    if (self->f_d4c != (uintptr_t)arg1)
    {
        edx = self->f_d4c;
    }
    else
    {
        edx = self->f_d4c;
    E_10074e9b:;
        self->f_d5c = ecx;
    }
E_10074ea1:;
    if (edx == self->f_d54)
    {
    E_10074ea9:;
        self->f_d54 = ecx;
    }
E_10074eaf:;
    ((struct o_1002c7e0_v5 *)ecx)->f_4 = arg2;
    t5 = self->f_d44 + 1u;
    self->f_d44 = t5;
    *out_esi = in_esi;
    return (uintptr_t)((struct o_1002c7e0_v5 *)ecx);
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_get_ot_by_priority_step_CreateElemMcb(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) CMoDX_get_ot_by_priority_step_CreateElemMcb(((a0) == 0x10074e8eu ? 1u : (a0) == 0x10074e91u ? 2u : (a0) == 0x10074e9bu ? 3u : (a0) == 0x10074ea1u ? 4u : (a0) == 0x10074ea9u ? 5u : (a0) == 0x10074eafu ? 6u : 0u), (struct o_10074e60_1 *)(uintptr_t)(a1), (struct o_10074e60_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10074e60_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
