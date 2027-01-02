/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b010 */
#define XI_TYPED
#include "CTkMenuData_Store_1011b010.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuData_Store_compute_helper_1011b900.h"
#include "CTkMenuData_Store_inner_step_1011b670.h"
#include "CTkMenuData_clear_ptrs_1011b380.h"
#include "CTkMenuData_find_ctrl_by_id_1011b620.h"
#include "CTkMenuData_fn_1011b1b0_1011b1b0.h"
#include "CTkMenuData_menu_frames_1011b910.h"
#include "CTkMenuData_menu_frames_a_1011b6b0.h"
#include "CTkMenuData_menu_frames_b_1011b3b0.h"
#include "operator_delete_10311bf0.h"

uint32_t CTkMenuData_Store(uint32_t pnx_entry, struct o_1011b010_1 *self, struct o_n22155 **arg1, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, struct o_1011b010_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_15 (*(uint8_t *)(uintptr_t)(xi_my + (-21)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    uint8_t l_15;
    struct o_10005a40_v6146 l_14;
    struct o_10001520_v178 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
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
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1011b051;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1011b05e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011b06a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011b0b4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011b0c2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_14 = l_14.f_0;
            goto E_1011b0d1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1011b0dd;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011b0f6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011b0fe;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011b125;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011b131;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011b132;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011b13f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1011b143;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011b14f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_1011b15c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011b15e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011b17c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011b184;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1011b18c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1011b19b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1011b1a4;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_2c.f_0 = 0x10u;
    l_30.f_0 = (uintptr_t)arg1;
    l_14.f_0 = 0u;
    l_34.f_0 = (uintptr_t)(&self->p_46);
    l_15 = (uint8_t)0u;
    *out_eax = (uintptr_t)(&self->p_46);
    *out_edx = in_edx;
    CTkMenuData_fn_1011b1b0((uintptr_t)(&self->p_46), arg1, 0x10u);
    t1 = 0u;
    t2 = (*out_edx);
    l_38.f_0 = 0x10u;
    l_3c.f_0 = (uintptr_t)arg1;
    l_40.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    *out_edx = t2;
    CTkMenuData_fn_1011b1b0((uintptr_t)(&l_10), arg1, 0x10u);
    t3 = 0u;
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_44.f_0 = 0x10u;
    {
        l_40.f_0 = (uintptr_t)(&l_10);
        l_3c.f_0 = (uintptr_t)arg1;
        pnx_callee_eax = (*out_eax);
        *out_edx = t5;
        t6 = (XI_AT(-72) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t7 = (*out_edx);
    if (t6 == 0)
    {
        eax = t6;
        goto L_1011b05e;
    }
    eax = t6;
    edx = t7;
E_1011b051:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = CTkMenuData_clear_ptrs((struct o_1010c990_v323 *)eax);
    t9 = (*out_edx);
    if (t8 != 0)
    {
        eax = t8;
        edx = t9;
        esi = t8;
        goto L_1011b06a;
    }
    eax = t8;
L_1011b05e:;
E_1011b05e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_1011b06a:;
E_1011b06a:;
    l_2c.f_0 = (uintptr_t)arg1;
    self->f_8 = (uintptr_t)((struct o_1011b010_v179 *)esi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-48) CTkMenuData_menu_frames_b(0u, (struct o_1011b3b0_1 *)((struct o_1011b010_v179 *)esi), (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (uint32_t)(*out_esi), (*out_ebp), (uint32_t)(*out_ebx), (struct o_1011b3b0_1 *)(*out_edi), (uint32_t)(*out_esi), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_2c.f_0 = 6u;
    t11 = ((struct o_1011b010_v179 *)esi)->f_0;
    self->f_10 = (uint16_t)((struct o_1011b010_v200 *)t11)->f_2;
    t12 = ((struct o_1011b010_v179 *)esi)->f_0;
    t13 = ((struct o_1011b010_v200 *)((struct o_1011b010_v179 *)esi)->f_0)->f_4;
    self->f_12 = (uint16_t)((uint16_t)t13);
    self->f_14 = (uint16_t)((uint16_t)(((struct o_1011b010_v200 *)((struct o_1011b010_v179 *)esi)->f_0)->f_a + ((struct o_1011b010_v200 *)((struct o_1011b010_v179 *)esi)->f_0)->f_2));
    t14 = ((struct o_1011b010_v179 *)esi)->f_0;
    t15 = ((struct o_1011b010_v200 *)((struct o_1011b010_v179 *)esi)->f_0)->f_c;
    t16 = ((struct o_1011b010_v200 *)((struct o_1011b010_v179 *)esi)->f_0)->f_4;
    self->f_16 = (uint16_t)((uint16_t)(t15 + t16));
    *out_edi = (uintptr_t)self;
    *out_eax = t14;
    *out_edx = (((uint32_t)t11 | t13) & 0xffff0000u) | ((uint16_t)(t15 + t16));
    t17 = CTkMenuData_find_ctrl_by_id((struct o_1011b620_0 *)((struct o_1011b010_v179 *)esi), 6u);
    t18 = (*out_ecx);
    t19 = (uint32_t)(*out_edx);
    if (t17 == 0u)
    {
        ecx = t18;
        edx = t19;
        goto L_1011b0f6;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    ebp = t17;
E_1011b0b4:;
    l_2c.f_0 = 0x26u;
    *out_eax = eax;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t20 = (XI_AT(-48) Allocator_Generic(XI_ROOM(0x26u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t21 = (*out_edx);
    if (t20 == 0)
    {
        eax = t20;
        goto L_1011b0d1;
    }
    eax = t20;
    edx = t21;
E_1011b0c2:;
    *out_eax = (uintptr_t)((struct o_1011b010_v234 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (CTkMenuData_Store_compute_helper((struct o_1004e8d0_v12756 *)((struct o_1011b010_v234 *)eax), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_14.f_0 = t22;
    if (t22 != 0)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        loc_14 = t22;
        goto L_1011b0dd;
    }
    eax = t22;
L_1011b0d1:;
E_1011b0d1:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1011b0dd:;
E_1011b0dd:;
    t25 = ((uint32_t)ecx & 0xffff0000u) | (*((struct o_100f8ad0_0 **)esi))->f_8;
    l_2c.f_0 = t25;
    t26 = ((uint32_t)edx & 0xffff0000u) | (*((struct o_100f8ad0_0 **)esi))->f_6;
    l_30.f_0 = t26;
    l_34.f_0 = (uintptr_t)((struct o_10023290_v211 *)ebp);
    *out_ebx = (uintptr_t)arg1;
    *out_edx = t26;
    CTkMenuData_menu_frames((struct o_1011b910_0 *)eax, (struct o_1011b910_1 *)((struct o_10023290_v211 *)ebp), t26, t25, (*out_edi), (uint32_t)(*out_esi), out_ecx, out_edx);
    t27 = (*out_ecx);
    t28 = (uint32_t)(*out_edx);
    l_15 = (uint8_t)1u;
    ecx = t27;
    edx = t28;
L_1011b0f6:;
E_1011b0f6:;
    if (((uint8_t)((struct o_100669d0_v1636 *)((unsigned char *)&l_10.f_0_4 + 1))->f_0_4) == 0u)
    {
        goto L_1011b17c;
    }
    eax = ((struct o_100669d0_v1636 *)((unsigned char *)&l_10.f_0_4 + 1))->f_0_4;
E_1011b0fe:;
    self->f_18 = (uint16_t)((uint8_t)eax);
    t29 = (((uint8_t)eax) * 0x14u) + 4u;
    l_2c.f_0 = t29;
    *out_eax = t29;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = ((uint8_t)eax) * 5u;
        t30 = (XI_AT(-48) Allocator_Generic(XI_ROOM(t29), &pnx_callee_eax, out_ecx, out_edx));
    }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (t30 == 0)
    {
        eax = t30;
        goto L_1011b143;
    }
    ecx = t31;
    edx = t32;
    esi = (uint8_t)eax;
    eax = t30;
E_1011b125:;
    ((struct o_1000fdc0_v40 *)eax)->f_0 = (uint32_t)esi;
    if (((int32_t)(((uint32_t)esi) - 1u)) < 0)
    {
        ebx = (uintptr_t)(&((struct o_1000fdc0_v40 *)eax)->p_4);
    }
    else
    {
        ebx = (uintptr_t)(&((struct o_1000fdc0_v40 *)eax)->p_4);
        ebp = (uintptr_t)(&((struct o_1000fdc0_v40 *)eax)->p_4);
        esi = ((uint32_t)esi) - 1u;
    E_1011b131:;
        esi = ((uint32_t)esi) + 1u;
    L_1011b132:;
    E_1011b132:;
        *out_eax = eax;
        *out_edx = edx;
        t33 = CTkMenuData_Store_inner_step((struct o_100fca00_0 *)ebp);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        if (((uint32_t)esi) != 1u)
        {
            eax = t33;
            edx = t35;
            ebp = ebp + 0x14u;
            esi = ((uint32_t)esi) - 1u;
            goto L_1011b132;
        }
        eax = t33;
        ecx = t34;
        edx = t35;
    }
E_1011b13f:;
    if (ebx != 0)
    {
        goto L_1011b14f;
    }
L_1011b143:;
E_1011b143:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1011b14f:;
E_1011b14f:;
    t36 = ((struct o_100669d0_v1636 *)((unsigned char *)&l_10.f_0_4 + 1))->f_0_1;
    self->f_4 = ebx;
    if (((uint8_t)t36) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t36;
    E_1011b15c:;
        ebp = ebx;
        esi = 0u;
    L_1011b15e:;
    E_1011b15e:;
        l_2c.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t37 = (XI_AT(-48) CTkMenuData_menu_frames_a(0u, (struct o_1011b6b0_1 *)((struct o_1011b010_v317 *)ebp), (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_esi), (*out_ebp), (*out_ebx), (struct o_1011b6b0_1 *)(*out_edi), (uint32_t)(*out_esi), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t38 = (*out_ecx);
        if (((int32_t)(((uint32_t)esi) + 1u)) < ((int32_t)((uint8_t)((struct o_100669d0_v1636 *)((unsigned char *)&l_10.f_0_4 + 1))->f_0_4)))
        {
            eax = t37;
            edx = (uint8_t)((struct o_100669d0_v1636 *)((unsigned char *)&l_10.f_0_4 + 1))->f_0_4;
            ebp = (uintptr_t)(&((struct o_1011b010_v317 *)ebp)->p_14);
            esi = ((uint32_t)esi) + 1u;
            goto L_1011b15e;
        }
        ecx = t38;
        edx = (uint8_t)((struct o_100669d0_v1636 *)((unsigned char *)&l_10.f_0_4 + 1))->f_0_4;
    }
L_1011b17c:;
E_1011b17c:;
    if (l_14.f_0 == 0)
    {
        eax = l_14.f_0;
        goto L_1011b1a4;
    }
    eax = l_14.f_0;
E_1011b184:;
    if (l_15 == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | l_15;
        goto L_1011b19b;
    }
E_1011b18c:;
    self->f_c = eax;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1011b19b:;
E_1011b19b:;
    l_2c.f_0 = eax;
    *out_eax = eax;
    t39 = (XI_AT(-48) operator_delete(eax, &pnx_callee_eax, out_ecx));
    eax = t39;
L_1011b1a4:;
E_1011b1a4:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_15
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_Store(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) CTkMenuData_Store(((a0) == 0x1011b051u ? 1u : (a0) == 0x1011b05eu ? 2u : (a0) == 0x1011b06au ? 3u : (a0) == 0x1011b0b4u ? 4u : (a0) == 0x1011b0c2u ? 5u : (a0) == 0x1011b0d1u ? 6u : (a0) == 0x1011b0ddu ? 7u : (a0) == 0x1011b0f6u ? 8u : (a0) == 0x1011b0feu ? 9u : (a0) == 0x1011b125u ? 10u : (a0) == 0x1011b131u ? 11u : (a0) == 0x1011b132u ? 12u : (a0) == 0x1011b13fu ? 13u : (a0) == 0x1011b143u ? 14u : (a0) == 0x1011b14fu ? 15u : (a0) == 0x1011b15cu ? 16u : (a0) == 0x1011b15eu ? 17u : (a0) == 0x1011b17cu ? 18u : (a0) == 0x1011b184u ? 19u : (a0) == 0x1011b18cu ? 20u : (a0) == 0x1011b19bu ? 21u : (a0) == 0x1011b1a4u ? 22u : 0u), (struct o_1011b010_1 *)(uintptr_t)(a1), (struct o_n22155 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_1011b010_1 *)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
