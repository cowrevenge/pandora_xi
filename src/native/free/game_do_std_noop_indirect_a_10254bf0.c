/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254bf0 */
#define XI_TYPED
#include "game_do_std_noop_indirect_a_10254bf0.h"
#include "Allocator_Generic_10311bfb.h"
#include "game_do_std_noop_indirect_a_inner_step_10255db0.h"
#include "game_do_std_noop_indirect_a_shared_step_10256530.h"
#include "game_do_std_noop_indirect_a_shared_step_a_10255440.h"
#include "operator_delete_10311bf0.h"
#include "std_noop_indirect_a_10255430.h"

void game_do_std_noop_indirect_a(uint32_t pnx_entry, struct o_10254bf0_1 *self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_10001520_v178 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10254bf0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uintptr_t l_8;
    uint32_t l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10003710_t3 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254c0d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254c14;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254c20;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254c25;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254c29;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254c2d;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254c32;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254c3c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254c3e;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_10254c5d;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_10254c71;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10254cc2;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10254cd6;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254cf0;
        case 15:
            eax = (*out_eax);
            self = ((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254cfe;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10254d2f;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10254d3c;
        case 18:
            eax = (*out_eax);
            self = ((struct o_10254bf0_1 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10254d4d;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10254d62;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10254d71;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10254d7a;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10254bf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10254d87;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    t1 = self->f_8;
    if (((uint32_t)(((int32_t)(self->f_c - (uint32_t)self->f_8)) >> 2u)) >= 1u)
    {
        eax = t1;
        edi = t1;
        goto L_10254cf0;
    }
    eax = t1;
    edi = t1;
E_10254c0d:;
    if (self->f_4 == 0)
    {
        edx = self->f_4;
        goto L_10254c20;
    }
    edx = self->f_4;
E_10254c14:;
    if (((uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)edx)) >> 2u)) > 1u)
    {
        ecx = (uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)edx)) >> 2u);
        goto L_10254c25;
    }
L_10254c20:;
E_10254c20:;
    ecx = 1u;
L_10254c25:;
E_10254c25:;
    if (edx != 0)
    {
    E_10254c2d:;
        eax = (uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)edx)) >> 2u);
    }
    else
    {
    E_10254c29:;
        eax = 0u;
    }
E_10254c32:;
    l_4 = (uint32_t)((uint32_t)eax + (uint32_t)ecx);
    if (((int32_t)((uint32_t)eax + (uint32_t)ecx)) >= 0)
    {
        loc_4 = (uint32_t)eax + (uint32_t)ecx;
        eax = (uint32_t)eax + (uint32_t)ecx;
    }
    else
    {
        loc_4 = (uint32_t)eax + (uint32_t)ecx;
    E_10254c3c:;
        eax = 0u;
    }
E_10254c3e:;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = (uint32_t)((uint32_t)eax * 4u);
    *out_eax = eax;
    {
        l_18.f_0 = in_ebp;
        l_14.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)eax * 4u;
        t2 = ((struct o_10003710_t3 *)(XI_AT(-32) Allocator_Generic(XI_ROOM((uint32_t)eax * 4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    l_8 = (uintptr_t)t2;
    if (self->f_4 == edi)
    {
        edx = t4;
        ebx = (uintptr_t)t2;
        loc_8 = (uintptr_t)t2;
        goto L_10254c71;
    }
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = t4;
    ebx = (uintptr_t)t2;
    ebp = self->f_4;
    loc_8 = (uintptr_t)t2;
L_10254c5d:;
E_10254c5d:;
    l_1c.f_0 = ebp;
    l_20.f_0 = (uintptr_t)((struct o_1003d9a0_v105 *)ebx);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (game_do_std_noop_indirect_a_shared_step((struct o_100013c0_t3 *)((struct o_1003d9a0_v105 *)ebx), (struct o_100013c0_t3 *)ebp, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (ebp + 4u != edi)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebx = (uintptr_t)((((struct o_1003d9a0_v105 *)ebx) + (1)));
        ebp = ebp + 4u;
        loc_8 = l_8;
        goto L_10254c5d;
    }
    edx = t7;
    ebx = (uintptr_t)((((struct o_1003d9a0_v105 *)ebx) + (1)));
    loc_8 = l_8;
L_10254c71:;
E_10254c71:;
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = 1u;
    l_24.f_0 = (uintptr_t)((struct o_10254bf0_v214 *)ebx);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    game_do_std_noop_indirect_a_inner_step((uintptr_t)((struct o_10254bf0_v214 *)ebx), 1u, (struct o_100013c0_t3 *)(&arg_at_4));
    t8 = 0u;
    t9 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&((struct o_10254bf0_v214 *)ebx)->p_4);
    t10 = self->f_8;
    l_20.f_0 = t10;
    l_24.f_0 = edi;
    game_do_std_noop_indirect_a_shared_step_a(edi, t10, (uintptr_t)(&((struct o_10254bf0_v214 *)ebx)->p_4));
    t11 = self->f_8;
    l_1c.f_0 = t11;
    t12 = self->f_4;
    l_20.f_0 = t12;
    *out_eax = t12;
    *out_edx = t11;
    std_noop_indirect_a();
    t13 = 0u;
    t14 = (*out_edx);
    t15 = self->f_4;
    l_1c.f_0 = t15;
    (XI_AT(-32) operator_delete(t15, &pnx_callee_eax, out_ecx));
    t16 = (uint32_t)(uintptr_t)(((unsigned char *)l_8 + ((int32_t)l_4) * 4));
    t17 = self->f_4;
    t18 = l_8;
    t19 = l_18.f_0;
    self->f_c = t16;
    if (t17 != 0)
    {
        eax = t17;
        edx = t18;
        ebx = l_14.f_0;
        ebp = t19;
        goto L_10254cd6;
    }
    edx = t18;
    ebx = l_14.f_0;
    ebp = t19;
E_10254cc2:;
    self->f_4 = edx;
    t20 = l_10.f_0;
    self->f_8 = edx + 4u;
    *out_ebx = ebx;
    *out_esi = l_c.f_0;
    *out_edi = t20;
    *out_ebp = ebp;
    return;
L_10254cd6:;
E_10254cd6:;
    t21 = self->f_8;
    self->f_4 = edx;
    t22 = (uintptr_t)(&((struct o_10001520_v178 *)edx)->a_4[(int32_t)((uint32_t)(((int32_t)((uint32_t)t21 - (uint32_t)eax)) >> 2u))]);
    t23 = l_10.f_0;
    self->f_8 = t22;
    *out_ebx = ebx;
    *out_esi = l_c.f_0;
    *out_edi = t23;
    *out_ebp = ebp;
    return;
L_10254cf0:;
E_10254cf0:;
    if (((uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)edi)) >> 2u)) >= 1u)
    {
        goto L_10254d4d;
    }
E_10254cfe:;
    l_14.f_0 = edi + 4u;
    l_18.f_0 = eax;
    l_1c.f_0 = edi;
    game_do_std_noop_indirect_a_shared_step_a(edi, eax, edi + 4u);
    t24 = self->f_8;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    t25 = 1u - ((uint32_t)(((int32_t)((uint32_t)t24 - (uint32_t)edi)) >> 2u));
    l_18.f_0 = t25;
    l_1c.f_0 = t24;
    game_do_std_noop_indirect_a_inner_step(t24, (uint32_t)t25, (struct o_100013c0_t3 *)(&arg_at_4));
    if (edi == self->f_8)
    {
        goto L_10254d87;
    }
    eax = self->f_8;
L_10254d2f:;
E_10254d2f:;
    *((uint32_t *)edi) = arg1;
    if ((uintptr_t)(((uint32_t *)edi) + (1)) != eax)
    {
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_10254d2f;
    }
E_10254d3c:;
    t26 = self->f_8 + 4u;
    t27 = l_10.f_0;
    self->f_8 = t26;
    *out_ebx = in_ebx;
    *out_esi = l_c.f_0;
    *out_edi = t27;
    *out_ebp = in_ebp;
    return;
L_10254d4d:;
E_10254d4d:;
    l_14.f_0 = eax;
    l_18.f_0 = eax;
    l_1c.f_0 = eax - 4u;
    game_do_std_noop_indirect_a_shared_step_a(eax - 4u, eax, eax);
    if (edi == self->f_8 - 4u)
    {
        goto L_10254d71;
    }
    eax = self->f_8 - 4u;
    ecx = self->f_8;
L_10254d62:;
E_10254d62:;
    t28 = ((uint32_t *)eax)[-1];
    ((uint32_t *)ecx)[-1] = t28;
    if ((uintptr_t)(((uint32_t *)eax) + (-1)) != edi)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (-1));
        ecx = (uintptr_t)(((uint32_t *)ecx) + (-1));
        goto L_10254d62;
    }
L_10254d71:;
E_10254d71:;
    if ((uintptr_t)((struct o_10254bf0_v193 *)edi) == (uintptr_t)(&((struct o_10254bf0_v193 *)edi)->p_4))
    {
        goto L_10254d87;
    }
    eax = (uintptr_t)((struct o_10254bf0_v193 *)edi);
    ecx = (uintptr_t)(&((struct o_10254bf0_v193 *)edi)->p_4);
L_10254d7a:;
E_10254d7a:;
    *((uint32_t *)eax) = arg1;
    if ((uintptr_t)(((uint32_t *)eax) + (1)) != ecx)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        goto L_10254d7a;
    }
L_10254d87:;
E_10254d87:;
    t29 = self->f_8 + 4u;
    t30 = l_10.f_0;
    self->f_8 = t29;
    *out_ebx = in_ebx;
    *out_esi = l_c.f_0;
    *out_edi = t30;
    *out_ebp = in_ebp;
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_noop_indirect_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) game_do_std_noop_indirect_a(((a0) == 0x10254c0du ? 1u : (a0) == 0x10254c14u ? 2u : (a0) == 0x10254c20u ? 3u : (a0) == 0x10254c25u ? 4u : (a0) == 0x10254c29u ? 5u : (a0) == 0x10254c2du ? 6u : (a0) == 0x10254c32u ? 7u : (a0) == 0x10254c3cu ? 8u : (a0) == 0x10254c3eu ? 9u : (a0) == 0x10254c5du ? 10u : (a0) == 0x10254c71u ? 11u : (a0) == 0x10254cc2u ? 12u : (a0) == 0x10254cd6u ? 13u : (a0) == 0x10254cf0u ? 14u : (a0) == 0x10254cfeu ? 15u : (a0) == 0x10254d2fu ? 16u : (a0) == 0x10254d3cu ? 17u : (a0) == 0x10254d4du ? 18u : (a0) == 0x10254d62u ? 19u : (a0) == 0x10254d71u ? 20u : (a0) == 0x10254d7au ? 21u : (a0) == 0x10254d87u ? 22u : 0u), (struct o_10254bf0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10254bf0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
