/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102121b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_102121b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step_10211e30.h"
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10216c20.h"

uintptr_t menu_windowps_OnInitialUpdatePrimitive_a_step_ctor(uint32_t pnx_entry, struct o_102121b0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t **machine_ebp, struct o_102121b0_8 *machine_edi, struct o_102121b0_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100030c0_v5 *t10;
    uint32_t t11;
    struct o_102121b0_v153 *t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_102121b0_v186 *t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_102121b0_v186 *t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_102121b0_8 *t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_1012d550_v9 *t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021220e;
        case 2:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021222b;
        case 3:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021222d;
        case 4:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021223c;
        case 5:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021224c;
        case 6:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10212269;
        case 7:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021226b;
        case 8:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021227c;
        case 9:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021228a;
        case 10:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021229a;
        case 11:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102122b7;
        case 12:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102122b9;
        case 13:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102122ca;
        case 14:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102122db;
        case 15:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10212318;
        case 16:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10212342;
        case 17:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021234c;
        case 18:
            eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021234e;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        t1 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10216c20_0 *)(&self->p_17c), (uintptr_t)(&self->p_17c), &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        t3 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10216c20_0 *)(&self->p_18a), (uintptr_t)(&self->p_18a), &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        t5 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10216c20_0 *)(&self->p_198), (uintptr_t)(&self->p_198), &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        t7 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10216c20_0 *)(&self->p_1a6), (uintptr_t)(&self->p_1a6), &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1012d550_v9 *)(*out_eax));
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10216c20_0 *)(&self->p_1b4), (uintptr_t)(&self->p_1b4), &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax);
    }
    t9 = (*out_edx);
    t10 = ((struct o_100030c0_v5 *)arg_0x4);
    self->f_0 = (uintptr_t)c_1033bcec;
    t11 = t10->f_8;
    self->f_8 = t11;
    *out_eax = (uintptr_t)t10;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t9;
        t12 = ((struct o_102121b0_v153 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t13 = (uint32_t)(*out_ecx);
    t14 = (uint32_t)(*out_edx);
    if (t12 == 0)
    {
        eax = (uintptr_t)t12;
        ecx = t13;
        edx = t14;
    E_1021222b:;
        edi = 0u;
    }
    else
    {
        eax = (uintptr_t)t12;
        edx = t14;
        edi = (uintptr_t)t12;
    E_1021220e:;
        *out_eax = eax;
        *out_edx = edx;
        t15 = (XI_AT(-20) menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step((struct o_10211e30_0 *)(&((struct o_102121b0_v162 *)edi)->f_4), 0x94u));
        t16 = (*out_edx);
        *out_edx = t16;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_ebx = (uint32_t)(*out_ebx);
            t17 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10216c20_0 *)(&((struct o_102121b0_v162 *)edi)->p_10), (uintptr_t)(&((struct o_102121b0_v162 *)edi)->p_10), &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax);
        }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        ((struct o_102121b0_v162 *)edi)->f_0 = (uintptr_t)c_1033bce0;
        eax = t17;
        ecx = t18;
        edx = t19;
    }
E_1021222d:;
    self->f_c = ((uintptr_t *)edi);
    arg_0x4 = 0x1fu;
    ebp = (uintptr_t)(&self->a_10[0]);
L_1021223c:;
E_1021223c:;
    *out_eax = eax;
    {
        l_10.f_0 = in_ebp;
        l_c.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t20 = ((struct o_102121b0_v186 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x2cu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t21 = (uint32_t)(*out_ecx);
    t22 = (uint32_t)(*out_edx);
    if (t20 == 0)
    {
        ecx = t21;
        edx = t22;
    E_10212269:;
        edi = 0u;
    }
    else
    {
        eax = (uintptr_t)t20;
        edx = t22;
        edi = (uintptr_t)t20;
    E_1021224c:;
        *out_eax = eax;
        *out_edx = edx;
        t23 = (XI_AT(-24) menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step((struct o_10211e30_0 *)(&((struct o_102121b0_v194 *)edi)->f_4), 0x400u));
        t24 = (*out_edx);
        *out_edx = t24;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_ebx = (uint32_t)(*out_ebx);
            (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10216c20_0 *)(&((struct o_102121b0_v194 *)edi)->p_10), (uintptr_t)(&((struct o_102121b0_v194 *)edi)->p_10), &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax);
        }
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ((struct o_102121b0_v194 *)edi)->f_0 = (uintptr_t)c_1033bcd4;
        ecx = t25;
        edx = t26;
    }
E_1021226b:;
    t27 = arg_0x4;
    *((uintptr_t **)ebp) = ((uintptr_t *)edi);
    arg_0x4 = (uint32_t)t27 - 1u;
    if (t27 != 1u)
    {
        eax = (uint32_t)t27 - 1u;
        ebp = (uintptr_t)(((uintptr_t **)ebp) + (1));
        goto L_1021223c;
    }
    eax = (uint32_t)t27 - 1u;
E_1021227c:;
    arg_0x4 = 0x1fu;
    ebp = (uintptr_t)(&self->a_10[31]);
L_1021228a:;
E_1021228a:;
    *out_eax = eax;
    {
        l_10.f_0 = in_ebp;
        l_c.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t28 = ((struct o_102121b0_v186 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x2cu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t29 = (uint32_t)(*out_ecx);
    t30 = (uint32_t)(*out_edx);
    if (t28 == 0)
    {
        ecx = t29;
        edx = t30;
    E_102122b7:;
        edi = 0u;
    }
    else
    {
        eax = (uintptr_t)t28;
        edx = t30;
        edi = (uintptr_t)t28;
    E_1021229a:;
        *out_eax = eax;
        *out_edx = edx;
        t31 = (XI_AT(-24) menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step((struct o_10211e30_0 *)(&((struct o_102121b0_v194 *)edi)->f_4), 0xfa0u));
        t32 = (*out_edx);
        *out_edx = t32;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_ebx = (uint32_t)(*out_ebx);
            (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10216c20_0 *)(&((struct o_102121b0_v194 *)edi)->p_10), (uintptr_t)(&((struct o_102121b0_v194 *)edi)->p_10), &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax);
        }
        t33 = (*out_ecx);
        t34 = (*out_edx);
        ((struct o_102121b0_v194 *)edi)->f_0 = (uintptr_t)c_1033bcd4;
        ecx = t33;
        edx = t34;
    }
E_102122b9:;
    t35 = arg_0x4;
    *((uintptr_t **)ebp) = ((uintptr_t *)edi);
    arg_0x4 = (uint32_t)t35 - 1u;
    if (t35 != 1u)
    {
        eax = (uint32_t)t35 - 1u;
        ebp = (uintptr_t)(((uintptr_t **)ebp) + (1));
        goto L_1021228a;
    }
    eax = (uint32_t)t35 - 1u;
E_102122ca:;
    *out_eax = eax;
    {
        l_10.f_0 = in_ebp;
        l_c.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t36 = ((struct o_102121b0_8 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x38u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t37 = (uint32_t)(*out_edx);
    if (t36 == 0)
    {
        edx = t37;
    E_1021234c:;
        edi = 0u;
    }
    else
    {
        eax = (uintptr_t)t36;
        edx = t37;
        edi = (uintptr_t)t36;
    E_102122db:;
        *out_eax = eax;
        *out_edx = edx;
        t38 = (XI_AT(-20) menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step((struct o_10211e30_0 *)(((unsigned char *)((struct o_102121b0_v267 *)edi) + XI_BY(0x4, 0x8))), 0x80u));
        t39 = (*out_edx);
        *out_edx = t39;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_ebx = (uint32_t)(*out_ebx);
            t40 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10216c20_0 *)(&((struct o_102121b0_v267 *)edi)->p_10), (uintptr_t)(&((struct o_102121b0_v267 *)edi)->p_10), &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax);
        }
        t41 = (*out_edx);
        ((struct o_102121b0_v267 *)edi)->f_0 = (uintptr_t)c_1033bcc8;
        *out_edx = t41;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_ebx = (uint32_t)(*out_ebx);
            t42 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10216c20_0 *)(&((struct o_102121b0_v267 *)edi)->p_28), (uintptr_t)(&((struct o_102121b0_v267 *)edi)->p_28), &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax);
        }
        t43 = (*out_ecx);
        t44 = (*out_edx);
        ((struct o_102121b0_v267 *)edi)->f_0 = (uintptr_t)c_1033bcbc;
        ((struct o_102121b0_v267 *)edi)->f_20 = (uint8_t)0u;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = t44;
            t45 = ((struct o_1012d550_v9 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t46 = (uint32_t)(*out_edx);
        if (t45 == 0)
        {
            edx = t46;
        E_10212342:;
            ((struct o_102121b0_v298 *)edi)->f_36 = (uint8_t)0u;
            ((struct o_102121b0_v298 *)edi)->f_24 = 0u;
        }
        else
        {
            eax = (uintptr_t)t45;
            edx = t46;
        E_10212318:;
            *out_eax = (uintptr_t)((struct o_1012d550_v9 *)eax);
            *out_edx = edx;
            t47 = (XI_AT(-48) XiTextInputContext_ctor((struct o_101c5be0_0 *)((struct o_1012d550_v9 *)eax), (uintptr_t)c_102132d0, (uintptr_t)(&g_103d3c84), 0xc0u, 0x3cu, 0x8cu, 8u, 0x20u, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx));
            t48 = (*out_edx);
            ((struct o_102121b0_v298 *)edi)->f_24 = t47;
            ((struct o_102121b0_v298 *)edi)->f_36 = (uint8_t)0u;
            edx = t48;
        }
    }
E_1021234e:;
    self->a_10[62] = ((uintptr_t *)edi);
    self->f_10c = 0u;
    self->f_15c = (uint16_t)0u;
    self->f_15e = (uint16_t)0x1f4u;
    self->f_160 = (uint16_t)0xc8u;
    self->f_162 = (uint16_t)0x14u;
    self->f_164 = (uint16_t)0x3cu;
    self->f_166 = (uint16_t)8u;
    self->f_168 = (uint16_t)0x1cu;
    self->f_16a = (uint16_t)0xau;
    self->f_16c = (uint16_t)0x14u;
    self->f_15a = (uint16_t)0xau;
    self->f_16e = (uint16_t)0x14u;
    self->f_170 = (uint16_t)0x14u;
    self->f_172 = (uint16_t)0xau;
    self->f_174 = (uint16_t)0xau;
    self->f_176 = (uint16_t)0xfu;
    self->f_110 = 0u;
    self->f_114 = (uint8_t)0u;
    self->f_120 = (uint8_t)0u;
    self->f_124 = 0u;
    self->f_128 = 0u;
    self->f_130 = 0u;
    self->f_134 = 0u;
    self->f_144 = 0u;
    self->f_150 = 0u;
    *out_eax = 0xau;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t49 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    self->f_140 = t49;
    self->f_1c2 = (uint8_t)1u;
    self->f_1c3 = (uint8_t)0u;
    self->f_1c4 = (uint8_t)0u;
    self->f_1c5 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnInitialUpdatePrimitive_a_step_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) menu_windowps_OnInitialUpdatePrimitive_a_step_ctor(((a0) == 0x1021220eu ? 1u : (a0) == 0x1021222bu ? 2u : (a0) == 0x1021222du ? 3u : (a0) == 0x1021223cu ? 4u : (a0) == 0x1021224cu ? 5u : (a0) == 0x10212269u ? 6u : (a0) == 0x1021226bu ? 7u : (a0) == 0x1021227cu ? 8u : (a0) == 0x1021228au ? 9u : (a0) == 0x1021229au ? 10u : (a0) == 0x102122b7u ? 11u : (a0) == 0x102122b9u ? 12u : (a0) == 0x102122cau ? 13u : (a0) == 0x102122dbu ? 14u : (a0) == 0x10212318u ? 15u : (a0) == 0x10212342u ? 16u : (a0) == 0x1021234cu ? 17u : (a0) == 0x1021234eu ? 18u : 0u), (struct o_102121b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t **)(uintptr_t)(a7), (struct o_102121b0_8 *)(uintptr_t)(a8), (struct o_102121b0_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
