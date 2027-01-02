/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022e6d0 */
#define XI_TYPED
#include "MenuPanelsSubC_OnDrawPrimitive_1022e6d0.h"
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_1022f140.h"
#include "MenuPanelsSubC_OnDrawPrimitive_shared_step_1022df70.h"
#include "MenuPanelsSubC_OnDrawPrimitive_step_GetXY_1022de70.h"
#include "MenuPanelsSubC_do_GetEntryPtr_method_1022f150.h"
#include "MenuPanelsSubC_do_GetTableEntry_10233190.h"
#include "MenuPanelsSubC_do_ctor_10233130.h"
#include "MenuPanelsSubC_wraps_menu_button_draw_text_shadow_1022f5c0.h"
#include "forward_to_XiString_dtor_stub_10233120.h"
#include "menu_abisortw_fn_10221f50_10221f50.h"

uintptr_t MenuPanelsSubC_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_n22554 *)(uintptr_t)(xi_my + (-40)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_n22554 l_28;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_40;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    struct o_1011c080_v126 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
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
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1022dec0;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1022dedc;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1022def8;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            *out_edi = l_38.f_0;
            goto E_1022df01;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            *out_edi = l_38.f_0;
            goto E_1022df0a;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_1022df4a;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_1022df51;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_1022df52;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022df62;
        case 10:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1022e6db;
        case 11:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1022e6de;
        case 12:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1022e6e1;
        case 13:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1022e6e7;
        case 14:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1022e6f6;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1022e707;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (((struct o_1022e6d0_1 *)self)->f_64 == 0)
    {
        goto L_1022e6f6;
    }
    eax = ((struct o_1022e6d0_1 *)self)->f_64;
E_1022e6db:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1022e6e7;
    }
    eax = (uint32_t)eax - 1u;
E_1022e6de:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        edx = in_edx;
        goto L_1022e707;
    }
E_1022e6e1:;
E_1022dec0:;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_ebp;
    l_34.f_0 = in_esi;
    t1 = ((struct o_1022e6d0_1 *)self)->f_30;
    l_38.f_0 = t1;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (MenuPanelsSubC_OnDrawPrimitive_shared_step((struct o_1022df70_0 *)self, t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (t2 == 0xfffffffau)
    {
        eax = t2;
        edx = t3;
        edi = in_edi;
    }
    else
    {
        ebp = t2;
    E_1022dedc:;
        l_38.f_0 = ebp;
        *out_eax = ((struct o_1022e6d0_1 *)self)->f_6c;
        *out_edx = (uint32_t)((struct o_1022e6d0_1 *)self)->f_6c * 0x25u;
        t4 = ((struct o_1022e6d0_1 *)self)->f_6c;
        {
            *out_ecx = (uintptr_t)(&g_10667a90.a_0[(int32_t)((uint32_t)t4)]);
            t5 = MenuPanelsSubC_OnDrawPrimitive_forward_helper((*out_eax), out_ecx, out_edx, ebp);
        }
        t6 = (*out_edx);
        if (t5 == 0)
        {
            eax = t5;
            edx = t6;
            edi = in_edi;
        }
        else
        {
            eax = t5;
            edx = t6;
            esi = t5;
        E_1022def8:;
            l_38.f_0 = in_edi;
            if ((*((uint8_t *)esi)) != 0x5fu)
            {
                edi = 0u;
                goto L_1022df0a;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
            edi = 0u;
        L_1022df01:;
        E_1022df01:;
            if ((*(uint8_t *)(edi + esi + 1)) == 0x5fu)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(edi + esi + 1));
                edi = (uint32_t)edi + 1u;
                goto L_1022df01;
            }
            edi = (uint32_t)edi + 1u;
        L_1022df0a:;
        E_1022df0a:;
            l_3c.f_0 = 0u;
            l_40.f_0 = 0x10u;
            l_44.f_0 = 0x32u;
            l_48.f_0 = 0x28u;
            l_4c.f_0 = 0x14u;
            l_50.f_0 = 0x20u;
            t7 = (uint32_t)((struct o_1022e6d0_1 *)self)->f_8 + 0xc4u;
            l_54.f_0 = (uint32_t)t7;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-88) MenuPanelsSubC_do_ctor((struct o_10233130_0 *)(&l_28), t7, 0x20u, 0x14u, 0x28u, 0x32u, 0x10u, 0u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            l_3c.f_0 = ebp;
            *out_eax = ((struct o_1022e6d0_1 *)self)->f_6c;
            *out_edx = (uint32_t)((struct o_1022e6d0_1 *)self)->f_6c * 0x25u;
            t8 = ((struct o_1022e6d0_1 *)self)->f_6c;
            {
                pnx_callee_eax = (*out_eax);
                t9 = (XI_AT(-64) MenuPanelsSubC_do_GetEntryPtr_method(0u, (struct o_1022f150_1 *)(&g_10667a90.a_0[(int32_t)((uint32_t)t8)]), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (struct o_1022f150_1 *)(*out_esi), ebp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t10 = (*out_edx);
            l_3c.f_0 = 0u;
            if (t9 != 0)
            {
                eax = t9;
                edx = t10;
                edi = (uint32_t)edi + (uint32_t)esi;
            E_1022df51:;
                l_40.f_0 = eax;
                loc_40 = eax;
            }
            else
            {
                eax = t9;
                edx = t10;
                edi = (uint32_t)edi + (uint32_t)esi;
            E_1022df4a:;
                l_40.f_0 = (uintptr_t)(&g_103d3c84);
                loc_40 = (uintptr_t)(&g_103d3c84);
            }
        E_1022df52:;
            l_44.f_0 = (uintptr_t)((struct o_10154550_r *)edi);
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t11 = ((XI_AT(-72) MenuPanelsSubC_do_GetTableEntry(0u, (struct o_10233190_1 *)(&l_28), ((struct o_10154550_r *)edi), loc_40, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (struct o_10233190_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t12 = (uint32_t)(*out_edx);
            *out_edx = t12;
            t13 = (XI_AT(-60) forward_to_XiString_dtor_stub((struct o_1004e8d0_v14416 *)(&l_28), (*out_eax), (*out_edx)));
            t14 = (uint32_t)(*out_edx);
            eax = t13;
            edx = t14;
            edi = l_38.f_0;
        }
    }
E_1022df62:;
    *out_ebx = l_2c.f_0;
    *out_esi = l_34.f_0;
    *out_edi = edi;
    *out_ebp = l_30.f_0;
    *out_edx = edx;
    return eax;
L_1022e6e7:;
E_1022e6e7:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t15 = (XI_AT(-8) MenuPanelsSubC_OnDrawPrimitive_step_GetXY(0u, self, (*out_esi), (*out_esi), &pnx_callee_esi));
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t16;
    {
        pnx_callee_eax = (uintptr_t)t15;
        *out_edx = t16;
        return ((XI_AT(0) menu_abisortw_fn_10221f50(0u, (struct o_10221f50_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_10221f50_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
L_1022e6f6:;
E_1022e6f6:;
    t17 = (uint32_t)((struct o_1022e6d0_1 *)self)->f_8 + 0xc4u;
    *(&l_28.a_1c[1]) = t17;
    *out_eax = t17;
    *out_edx = in_edx;
    t18 = (XI_AT(-12) MenuPanelsSubC_wraps_menu_button_draw_text_shadow((void *)(*out_ecx), (struct o_1022a8b0_v221 *)t17, (*out_edi), (*out_edx), out_ecx, &pnx_callee_edi, out_edx));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
L_1022e707:;
E_1022e707:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) MenuPanelsSubC_OnDrawPrimitive(((a0) == 0x1022dec0u ? 1u : (a0) == 0x1022dedcu ? 2u : (a0) == 0x1022def8u ? 3u : (a0) == 0x1022df01u ? 4u : (a0) == 0x1022df0au ? 5u : (a0) == 0x1022df4au ? 6u : (a0) == 0x1022df51u ? 7u : (a0) == 0x1022df52u ? 8u : (a0) == 0x1022df62u ? 9u : (a0) == 0x1022e6dbu ? 10u : (a0) == 0x1022e6deu ? 11u : (a0) == 0x1022e6e1u ? 12u : (a0) == 0x1022e6e7u ? 13u : (a0) == 0x1022e6f6u ? 14u : (a0) == 0x1022e707u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
