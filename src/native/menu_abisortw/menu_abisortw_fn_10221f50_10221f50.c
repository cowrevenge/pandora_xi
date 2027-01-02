/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221f50 */
#define XI_TYPED
#include "menu_abisortw_fn_10221f50_10221f50.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot_101188e0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "KaListBox_GetXY_10221be0.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"

void menu_abisortw_fn_10221f50(uint32_t pnx_entry, struct o_10221f50_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10221f50_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    struct o_10221f50_v173 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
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
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10221f7d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10221f82;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10221fae;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10221fb8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10221fbc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10221fc1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10221fca;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_18.f_0;
            goto E_10221fdb;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_18.f_0;
            goto E_10221fdd;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_10221fff;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_10222003;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10222025;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10222029;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10222048;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_1022204a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_1022204e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10222067;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022206b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_1022207b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_10222085;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_1022208b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102220ad;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102220b1;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_102220d0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_102220dc;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            goto E_10222105;
        default:
            break;
    }
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    t1 = self->f_0;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    XI_CALL_AT(-24, (uintptr_t)t1->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t2 = (*out_ecx);
    if (self->f_8 == 0)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        goto L_10222105;
    }
    eax = (uintptr_t)self->f_8;
    ecx = t2;
E_10221f7d:;
    if (self->f_40 != 0)
    {
        goto L_10221fae;
    }
E_10221f82:;
    l_1c.f_0 = (uintptr_t)(&l_c);
    l_20.f_0 = (uintptr_t)(&l_10);
    ((struct o_10221f50_v180 *)eax)->f_62 = (uint8_t)0u;
    (XI_AT(-36) KaListBox_GetXY((struct o_1021f360_v22 *)self, (struct o_10004ed0_0 *)(&l_10), (struct o_10004ed0_0 *)(&l_c), out_edx));
    t3 = l_c;
    l_1c.f_0 = t3;
    t4 = l_10;
    l_20.f_0 = t4;
    XI_CALL_AT(-24, (uintptr_t)self->f_0->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)t3);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10221fae:;
E_10221fae:;
    if ((self->f_5c_1 >> 1u) & 1u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (self->f_5c_1 >> 1u);
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (self->f_5c_1 >> 1u);
    E_10221fb8:;
        ((struct o_10221f50_v180 *)eax)->f_62 = (uint8_t)1u;
    }
E_10221fbc:;
    if (self->f_14 != 0u)
    {
        goto L_10221fca;
    }
E_10221fc1:;
    if (self->f_1c == 0)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        goto L_10222105;
    }
L_10221fca:;
E_10221fca:;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_edi;
    if (((int32_t)((uint32_t)self->f_40 - (uint32_t)self->f_38)) <= ((int32_t)self->f_48))
    {
        eax = self->f_48;
        edx = self->f_38;
        ebx = (uint32_t)self->f_40 - (uint32_t)self->f_38;
    }
    else
    {
        eax = self->f_48;
        edx = self->f_38;
    E_10221fdb:;
        ebx = eax;
    }
E_10221fdd:;
    l_24.f_0 = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (menu_sortyn_fn_102225f0(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_28.f_0 = 2u;
    l_c = t5;
    *out_ecx = t6;
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (menu_sortyn_fn_102225f0(2u, &pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_10 = t8;
    if (self->f_14 == 0u)
    {
        eax = self->f_14;
        ecx = t9;
        edx = t10;
        edi = self->f_38;
        loc_10 = t8;
    E_1022204a:;
        if (((int32_t)ebx) <= 0)
        {
            goto L_1022207b;
        }
        ebp = 0u;
    L_1022204e:;
    E_1022204e:;
        t16 = (uint32_t)ebp + self->f_54;
        l_24.f_0 = t16;
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self->f_8;
            t17 = ((XI_AT(-40) CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(t16, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t18 = (*out_edx);
        if (edi == self->f_30)
        {
            eax = t17;
            ecx = l_10;
            edx = t18;
        }
        else
        {
            eax = t17;
            edx = t18;
        E_10222067:;
            ecx = l_c;
        }
    E_1022206b:;
        l_24.f_0 = ecx;
        l_28.f_0 = edi;
        l_2c.f_0 = eax;
        l_30.f_0 = (uintptr_t)self;
        *out_eax = eax;
        *out_edx = edx;
        t19 = XI_CALL_AT(-32, (uintptr_t)self->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)eax, (uintptr_t)edi, (uintptr_t)ecx);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)ebx))
        {
            eax = t19;
            edx = t21;
            ebp = (uint32_t)ebp + 1u;
            edi = (uint32_t)edi + 1u;
            loc_10 = l_10;
            goto L_1022204e;
        }
        ecx = t20;
        loc_10 = l_10;
    }
    else
    {
        ecx = t9;
        edi = self->f_38;
        loc_10 = t8;
    E_10221fff:;
        if (((int32_t)ebx) <= 0)
        {
            goto L_1022207b;
        }
        ebp = 0u;
    L_10222003:;
    E_10222003:;
        l_24.f_0 = 0u;
        l_28.f_0 = 1u;
        t11 = (uint32_t)ebp + self->f_54;
        l_2c.f_0 = t11;
        l_30.f_0 = (uintptr_t)(&l_8);
        *out_ebx = ebx;
        *out_edi = edi;
        (XI_AT(-52) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 0u, (uintptr_t)(&l_8), t11, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
        if (edi == self->f_30)
        {
            eax = l_10;
        }
        else
        {
        E_10222025:;
            eax = l_c;
        }
    E_10222029:;
        l_24.f_0 = eax;
        l_28.f_0 = edi;
        t12 = (uint32_t)((int16_t)l_6);
        l_2c.f_0 = t12;
        t13 = (uint32_t)((int16_t)l_8);
        l_30.f_0 = t13;
        t14 = self->f_2c;
        l_34.f_0 = t14;
        l_38.f_0 = (uintptr_t)self;
        XI_CALL_AT(-32, (uintptr_t)self->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 6u, (uintptr_t)self, (uintptr_t)t14, (uintptr_t)t13, (uintptr_t)t12, (uintptr_t)edi, (uintptr_t)eax);
        t15 = (*out_ecx);
        if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)ebx))
        {
            ebp = (uint32_t)ebp + 1u;
            edi = (uint32_t)edi + 1u;
            loc_10 = l_10;
            goto L_10222003;
        }
        ecx = t15;
    E_10222048:;
        loc_10 = l_10;
    }
L_1022207b:;
E_1022207b:;
    if (self->f_18 != 0u)
    {
        ebp = self->f_38;
    E_10222085:;
        if (((int32_t)ebx) <= 0)
        {
            goto L_102220d0;
        }
        edi = 0u;
    L_1022208b:;
    E_1022208b:;
        l_24.f_0 = 0u;
        l_28.f_0 = 1u;
        t22 = (uint32_t)edi + self->f_54;
        l_2c.f_0 = t22;
        l_30.f_0 = (uintptr_t)(&l_8);
        *out_ebx = ebx;
        *out_edi = edi;
        (XI_AT(-52) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 0u, (uintptr_t)(&l_8), t22, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
        if (ebp == self->f_30)
        {
            eax = l_10;
        }
        else
        {
        E_102220ad:;
            eax = l_c;
        }
    E_102220b1:;
        l_24.f_0 = eax;
        l_28.f_0 = ebp;
        t23 = (uint32_t)((int16_t)l_6);
        l_2c.f_0 = t23;
        t24 = (uint32_t)((int16_t)l_8);
        l_30.f_0 = t24;
        t25 = self->f_2c;
        l_34.f_0 = t25;
        l_38.f_0 = (uintptr_t)self;
        XI_CALL_AT(-32, (uintptr_t)self->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 6u, (uintptr_t)self, (uintptr_t)t25, (uintptr_t)t24, (uintptr_t)t23, (uintptr_t)ebp, (uintptr_t)eax);
        t26 = (*out_ecx);
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebx))
        {
            ebp = (uint32_t)ebp + 1u;
            edi = (uint32_t)edi + 1u;
            loc_10 = l_10;
            goto L_1022208b;
        }
        ecx = t26;
    }
L_102220d0:;
E_102220d0:;
    if ((self->f_5c_1 >> 1u) & 1u)
    {
        ebx = l_1c.f_0;
        edi = l_20.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
    else
    {
        ebx = l_1c.f_0;
        edi = l_20.f_0;
    E_102220dc:;
        l_1c.f_0 = 0u;
        l_20.f_0 = 1u;
        t27 = (uint32_t)((int16_t)self->f_8->f_4c);
        l_24.f_0 = t27;
        l_28.f_0 = (uintptr_t)(&l_8);
        *out_ebx = ebx;
        *out_edi = edi;
        (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 0u, (uintptr_t)(&l_8), t27, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
        t28 = (uint32_t)((int16_t)l_6);
        l_1c.f_0 = t28;
        t29 = (uint32_t)((int16_t)l_8);
        l_20.f_0 = t29;
        XI_CALL_AT(-24, (uintptr_t)self->f_0->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)t29, (uintptr_t)t28);
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
L_10222105:;
E_10222105:;
    *out_ebx = ebx;
    *out_esi = loc_18;
    *out_edi = edi;
    *out_ebp = loc_14;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10221f50(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) menu_abisortw_fn_10221f50(((a0) == 0x10221f7du ? 1u : (a0) == 0x10221f82u ? 2u : (a0) == 0x10221faeu ? 3u : (a0) == 0x10221fb8u ? 4u : (a0) == 0x10221fbcu ? 5u : (a0) == 0x10221fc1u ? 6u : (a0) == 0x10221fcau ? 7u : (a0) == 0x10221fdbu ? 8u : (a0) == 0x10221fddu ? 9u : (a0) == 0x10221fffu ? 10u : (a0) == 0x10222003u ? 11u : (a0) == 0x10222025u ? 12u : (a0) == 0x10222029u ? 13u : (a0) == 0x10222048u ? 14u : (a0) == 0x1022204au ? 15u : (a0) == 0x1022204eu ? 16u : (a0) == 0x10222067u ? 17u : (a0) == 0x1022206bu ? 18u : (a0) == 0x1022207bu ? 19u : (a0) == 0x10222085u ? 20u : (a0) == 0x1022208bu ? 21u : (a0) == 0x102220adu ? 22u : (a0) == 0x102220b1u ? 23u : (a0) == 0x102220d0u ? 24u : (a0) == 0x102220dcu ? 25u : (a0) == 0x10222105u ? 26u : 0u), (struct o_10221f50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10221f50_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
