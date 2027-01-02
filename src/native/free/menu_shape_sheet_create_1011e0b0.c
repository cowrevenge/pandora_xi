/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011e0b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_shape_sheet_create_1011e0b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_do_GetHeadPosition_1011e2f0.h"
#include "menu_shape_sheet_create_inner_step_1011e200.h"
#include "menu_shape_sheet_create_step_ClearWords_1011e2d0.h"
#include "menu_shape_sheet_load_1011e360.h"
#include "operator_delete_10311bf0.h"

uint32_t menu_shape_sheet_create(uint32_t pnx_entry, struct o_1011e0b0_1 *self, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, struct o_1011e0b0_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100be760_v2696 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100be760_v2696 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    struct o_10098ad0_v643 **t1;
    struct o_1011e0b0_v222 *t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    struct o_1011e0b0_v285 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011e0c7;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e0d4;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e0e7;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e0ee;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e0f7;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e0fe;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e137;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e14e;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1011e15a;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1011e16c;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e176;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1011e180;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e187;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e18e;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e195;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e19c;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e19e;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e1a0;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e1aa;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e1b6;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e1ba;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e1c4;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e1cb;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e1d1;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e1de;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011e1e9;
        default:
            break;
    }
    l_4.f_0_4 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = 0x10u;
    t1 = ((struct o_10098ad0_v643 **)arg_0x4);
    l_1c.f_0 = (uintptr_t)t1;
    l_20.f_0 = (uintptr_t)(&self->f_24);
    *out_eax = (uintptr_t)(&self->f_24);
    *out_edx = in_edx;
    t2 = menu_shape_sheet_create_inner_step((struct o_10002760_0 *)(&self->f_24), t1, 0x10u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    ebp = (uintptr_t)t1;
    loc_1c = l_1c.f_0;
E_1011e0c7:;
    l_24.f_0 = 1u;
    l_28.f_0 = ebp;
    l_2c.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_4);
    *out_edx = edx;
    t4 = menu_shape_sheet_create_inner_step((struct o_10002760_0 *)(&l_4), (struct o_10098ad0_v643 **)ebp, 1u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1011e0d4:;
    t7 = l_4.f_0_1;
    arg_0x4 = 0u;
    if (((uint8_t)t7) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t7;
        goto L_1011e14e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t7;
L_1011e0e7:;
E_1011e0e7:;
    l_18.f_0 = 0x1cu;
    *out_eax = eax;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t8 = (XI_AT(-28) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = (uint32_t)(*out_edx);
    eax = t8;
    edx = t9;
E_1011e0ee:;
    if (eax == 0)
    {
        goto L_1011e176;
    }
    esi = eax;
E_1011e0f7:;
    NetCellFont_ClearWords(((struct o_100224d0_v747 *)esi));
E_1011e0fe:;
    edi = (uintptr_t)(&((struct o_1011e0b0_v212 *)esi)->f_4);
    eax = 0u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_18.f_0 = (uintptr_t)((struct o_1011e0b0_v212 *)esi);
    t10 = *((struct o_1011e0b0_v222 **)ebp);
    ((struct o_1011e0b0_v212 *)esi)->f_4 = t10->f_0;
    t11 = t10->f_4;
    ((struct o_1011e0b0_v212 *)esi)->f_8 = t11;
    t12 = t10->f_8;
    ((struct o_1011e0b0_v212 *)esi)->f_c = t12;
    t13 = t10->f_c;
    ((struct o_1011e0b0_v212 *)esi)->f_10 = t13;
    t14 = (uintptr_t)(((*((struct o_1011e0b0_v222 **)ebp)) + (1)));
    *((struct o_1011e0b0_v222 **)ebp) = (struct o_1011e0b0_v222 *)t14;
    *out_edx = (uintptr_t)(&((struct o_1011e0b0_v212 *)esi)->f_4);
    (XI_AT(-28) CTkMenuMng_fn_10126480((struct o_10126480_0 *)(&self->f_4), (uintptr_t)((struct o_1011e0b0_v212 *)esi), out_edx));
    t15 = (*out_edx);
    edx = t15;
E_1011e137:;
    t16 = (uint32_t)arg_0x4 + 1u;
    t17 = l_4.f_0_4;
    t18 = arg_0x4;
    arg_0x4 = t16;
    if (((int32_t)((uint32_t)t18 + 1u)) < ((int32_t)((uint8_t)t17)))
    {
        eax = t16;
        ecx = (uint8_t)t17;
        goto L_1011e0e7;
    }
    eax = t16;
    ecx = (uint8_t)t17;
L_1011e14e:;
E_1011e14e:;
    l_18.f_0 = 2u;
    l_1c.f_0 = (uintptr_t)((struct o_10098ad0_v643 **)ebp);
    l_20.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x3c, 0x60)));
    *out_ecx = ecx;
    menu_shape_sheet_create_inner_step((struct o_10002760_0 *)(((unsigned char *)self + XI_BY(0x3c, 0x60))), ((struct o_10098ad0_v643 **)ebp), 2u);
    t19 = (*out_ecx);
    ecx = t19;
E_1011e15a:;
    t20 = (self->f_3c_2 * 4u) + 4u;
    l_24.f_0 = t20;
    *out_eax = t20;
    t21 = self->f_3c_2;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = t21;
        t22 = (XI_AT(-40) Allocator_Generic(XI_ROOM(t20), &pnx_callee_eax, out_ecx, out_edx));
    }
    t23 = (uint32_t)(*out_ecx);
    t24 = (uint32_t)(*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_1011e16c:;
    self->f_20 = (uintptr_t)((struct o_1011e0b0_v285 **)eax);
    if (((struct o_1011e0b0_v285 **)eax) != 0)
    {
        goto L_1011e180;
    }
L_1011e176:;
E_1011e176:;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1011e180:;
E_1011e180:;
    if (self->f_3c_2 == 0u)
    {
        esi = 0u;
        goto L_1011e1e9;
    }
    esi = 0u;
L_1011e187:;
E_1011e187:;
    l_18.f_0 = 0x28u;
    *out_eax = eax;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t25 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t26 = (uint32_t)(*out_edx);
    eax = t25;
    edx = t26;
E_1011e18e:;
    if (eax == 0)
    {
    E_1011e19e:;
        eax = 0u;
    }
    else
    {
    E_1011e195:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (uint32_t)(*out_esi);
            t27 = ((XI_AT(-24) menu_shape_sheet_create_step_ClearWords((struct o_1011e2d0_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        eax = t27;
    E_1011e19c:;
    }
E_1011e1a0:;
    ((struct o_1011e0b0_v285 **)self->f_20)[(int32_t)((uint32_t)esi)] = ((struct o_1011e0b0_v285 *)eax);
    if (((struct o_1011e0b0_v285 *)eax) == 0)
    {
        goto L_1011e176;
    }
E_1011e1aa:;
    l_18.f_0 = (uintptr_t)((struct o_1011e0b0_v287 *)ebp);
    *out_eax = eax;
    *out_edx = self->f_20;
    t28 = ((struct o_1011e0b0_v285 **)self->f_20)[(int32_t)((uint32_t)esi)];
    t29 = self->f_20;
    t30 = (XI_AT(-28) menu_shape_sheet_load((struct o_1011e360_0 *)t28, (uintptr_t)((struct o_1011e0b0_v287 *)ebp), in_df, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (uint32_t)(*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
E_1011e1b6:;
    if (((uint8_t)eax) == 0u)
    {
    E_1011e1ba:;
        if (((struct o_1011e0b0_v285 **)self->f_20)[(int32_t)((uint32_t)esi)] == 0)
        {
            eax = self->f_20;
        }
        else
        {
            eax = self->f_20;
            edi = (uintptr_t)((struct o_1011e0b0_v285 **)self->f_20)[(int32_t)((uint32_t)esi)];
        E_1011e1c4:;
            *out_eax = eax;
            *out_edx = edx;
            t33 = ((XI_AT(-24) menu_do_GetHeadPosition((struct o_1011e2f0_0 *)((struct o_10003710_t3 *)edi), (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            eax = t33;
            ecx = t34;
            edx = t35;
        E_1011e1cb:;
            l_18.f_0 = edi;
            *out_eax = eax;
            t36 = (uint32_t)(XI_AT(-28) operator_delete(edi, &pnx_callee_eax, out_ecx));
            eax = t36;
        E_1011e1d1:;
            t37 = self->f_20;
            ((struct o_1011e0b0_v285 **)t37)[(int32_t)((uint32_t)esi)] = 0;
            ecx = t37;
        }
    }
E_1011e1de:;
    if (((int32_t)(((uint32_t)esi) + 1u)) < ((int32_t)self->f_3c_2))
    {
        edx = self->f_3c_2;
        esi = ((uint32_t)esi) + 1u;
        goto L_1011e187;
    }
    esi = ((uint32_t)esi) + 1u;
L_1011e1e9:;
E_1011e1e9:;
    t38 = self->f_20;
    t39 = l_14.f_0;
    ((struct o_1011e0b0_v285 **)t38)[(int32_t)((uint32_t)esi)] = 0;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = t39;
    *out_ebp = l_c.f_0;
    return ((uint32_t)t38 & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_shape_sheet_create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) menu_shape_sheet_create(((a0) == 0x1011e0c7u ? 1u : (a0) == 0x1011e0d4u ? 2u : (a0) == 0x1011e0e7u ? 3u : (a0) == 0x1011e0eeu ? 4u : (a0) == 0x1011e0f7u ? 5u : (a0) == 0x1011e0feu ? 6u : (a0) == 0x1011e137u ? 7u : (a0) == 0x1011e14eu ? 8u : (a0) == 0x1011e15au ? 9u : (a0) == 0x1011e16cu ? 10u : (a0) == 0x1011e176u ? 11u : (a0) == 0x1011e180u ? 12u : (a0) == 0x1011e187u ? 13u : (a0) == 0x1011e18eu ? 14u : (a0) == 0x1011e195u ? 15u : (a0) == 0x1011e19cu ? 16u : (a0) == 0x1011e19eu ? 17u : (a0) == 0x1011e1a0u ? 18u : (a0) == 0x1011e1aau ? 19u : (a0) == 0x1011e1b6u ? 20u : (a0) == 0x1011e1bau ? 21u : (a0) == 0x1011e1c4u ? 22u : (a0) == 0x1011e1cbu ? 23u : (a0) == 0x1011e1d1u ? 24u : (a0) == 0x1011e1deu ? 25u : (a0) == 0x1011e1e9u ? 26u : 0u), (struct o_1011e0b0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_1011e0b0_1 *)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
