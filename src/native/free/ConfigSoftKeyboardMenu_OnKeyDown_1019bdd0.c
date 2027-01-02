/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bdd0 */
#define XI_TYPED
#include "ConfigSoftKeyboardMenu_OnKeyDown_1019bdd0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper_1019bfa0.h"
#include "FsConfig_setConfigValue_10193830.h"

uintptr_t ConfigSoftKeyboardMenu_OnKeyDown(uint32_t pnx_entry, struct x_menu_conf13wi *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((struct x_menu_conf13wi *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019bde2;
        case 2:
            self = ((struct x_menu_conf13wi *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019bdf1;
        case 3:
            self = ((struct x_menu_conf13wi *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019bdf8;
        case 4:
            self = ((struct x_menu_conf13wi *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019be0b;
        case 5:
            self = ((struct x_menu_conf13wi *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019be1e;
        case 6:
            self = ((struct x_menu_conf13wi *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019be31;
        case 7:
            self = ((struct x_menu_conf13wi *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019be4b;
        case 8:
            self = ((struct x_menu_conf13wi *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019be65;
        case 9:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019be94;
        default:
            break;
    }
    if (((uint16_t)arg1) != 5u)
    {
        goto L_1019be7f;
    }
E_1019bde2:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_1019be94;
    }
E_1019bdf1:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_1019bdf8;
        case 1:
            goto L_1019be0b;
        case 2:
            goto L_1019be1e;
        case 3:
            goto L_1019be31;
        case 4:
            goto L_1019be4b;
        case 5:
            goto L_1019be65;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1019bdf8:;
E_1019bdf8:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t18 = ((XI_AT(-16) FsConfig_setConfigValue(0xc9u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t19;
    return t18;
L_1019be0b:;
E_1019be0b:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t16 = ((XI_AT(-16) FsConfig_setConfigValue(0xc9u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t17;
    return t16;
L_1019be1e:;
E_1019be1e:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t14 = ((XI_AT(-16) FsConfig_setConfigValue(0xc9u, 2u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t15;
    return t14;
L_1019be31:;
E_1019be31:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t10 = ((XI_AT(-16) FsConfig_setConfigValue(0xceu, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper((struct o_1019bfa0_0 *)self, (uint32_t)(*out_eax), (*out_edx));
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t13;
    return t12;
L_1019be4b:;
E_1019be4b:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t6 = ((XI_AT(-16) FsConfig_setConfigValue(0xceu, 2u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper((struct o_1019bfa0_0 *)self, (uint32_t)(*out_eax), (*out_edx));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t9;
    return t8;
L_1019be65:;
E_1019be65:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t2 = ((XI_AT(-16) FsConfig_setConfigValue(0xceu, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper((struct o_1019bfa0_0 *)self, (uint32_t)(*out_eax), (*out_edx));
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t5;
    return t4;
L_1019be7f:;
    if (((uint16_t)arg1) != 6u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        *out_edx = in_edx;
        t20 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037a6cc), (*out_esi), out_edx));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
L_1019be94:;
E_1019be94:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigSoftKeyboardMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) ConfigSoftKeyboardMenu_OnKeyDown(((a0) == 0x1019bde2u ? 1u : (a0) == 0x1019bdf1u ? 2u : (a0) == 0x1019bdf8u ? 3u : (a0) == 0x1019be0bu ? 4u : (a0) == 0x1019be1eu ? 5u : (a0) == 0x1019be31u ? 6u : (a0) == 0x1019be4bu ? 7u : (a0) == 0x1019be65u ? 8u : (a0) == 0x1019be94u ? 9u : 0u), (struct x_menu_conf13wi *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
