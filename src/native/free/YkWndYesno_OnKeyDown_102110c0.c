/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102110c0 */
#define XI_TYPED
#include "YkWndYesno_OnKeyDown_102110c0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuPrimitive_fn_1012cac0_1012cac0.h"
#include "YkWndYesno_OnDecide_10211370.h"
#include "YkWndYesno_close_102112b0.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_holdtime_fn_10211340_10211340.h"

uintptr_t YkWndYesno_OnKeyDown(uint32_t pnx_entry, struct o_102110c0_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_102110c0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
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
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102110ca;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102110da;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102110de;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102110ef;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102110fe;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211106;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211109;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211110;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021111b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211122;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211126;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211130;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211140;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211147;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021114b;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211156;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211167;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021116e;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211172;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021117c;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211183;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211187;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211192;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021119a;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102111a6;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102111bb;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102111ca;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102111ce;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102111dc;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102111ee;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102111f9;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211203;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211212;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211216;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021121b;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021121f;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211226;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211233;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10211238;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021123c;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10165070_v4352 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1021124b;
        default:
            break;
    }
    if (self->f_14 != 0)
    {
        eax = self->f_14;
        goto L_102110de;
    }
E_102110ca:;
    t1 = (uintptr_t)self->f_8;
    *out_edx = in_edx;
    t2 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_102110da:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102110de:;
E_102110de:;
    if ((((uint32_t)((int16_t)arg1)) - 5u) > 0x1bu)
    {
        edx = in_edx;
        goto L_1021123c;
    }
E_102110ef:;
    t4 = g_10211250[g_1021125f[(int32_t)((uint32_t)((int16_t)arg1))]];
    edx = g_1021125f[(int32_t)((uint32_t)((int16_t)arg1))];
    switch (t4 - 0)
    {
        case 0x102110feu:
            goto L_102110fe;
        case 0x10211130u:
            goto L_10211130;
        case 0x10211187u:
            goto L_10211187;
        case 0x1021121fu:
            goto L_1021121f;
        case 0x1021123cu:
            goto L_1021123c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102110fe:;
E_102110fe:;
    if (self->f_40 == 0)
    {
        eax = self->f_40;
        goto L_1021117c;
    }
    eax = self->f_40;
E_10211106:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1021114b;
    }
    eax = (uint32_t)eax - 1u;
E_10211109:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1021124b;
    }
    eax = (uint32_t)eax - 1u;
E_10211110:;
    if (((uint16_t)arg2) != 1u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_10211126;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg2);
E_1021111b:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t26 = ((XI_AT(-8) YkWndYesno_OnDecide(0u, (struct o_10211370_1 *)self, in_af, in_cf, in_df, (uint32_t)reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10211370_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_10211122:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10211126:;
E_10211126:;
    if (((uint16_t)eax) != 2u)
    {
        goto L_1021124b;
    }
L_10211130:;
E_10211130:;
    if (g_10578188->f_24_1 == 0u)
    {
        eax = (uintptr_t)g_10578188;
        goto L_1021124b;
    }
    eax = (uintptr_t)g_10578188;
E_10211140:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t28 = ((XI_AT(-8) menu_holdtime_fn_10211340(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_10211147:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_1021114b:;
E_1021114b:;
    if (((uint16_t)arg2) != 1u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_10211172;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg2);
E_10211156:;
    if (g_10578188->f_24_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10578188->f_24_1;
        goto L_1021124b;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10578188->f_24_1;
E_10211167:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t30 = ((XI_AT(-8) menu_holdtime_fn_10211340(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_1021116e:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10211172:;
E_10211172:;
    if (((uint16_t)eax) != 2u)
    {
        goto L_1021124b;
    }
L_1021117c:;
E_1021117c:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t32 = ((XI_AT(-8) YkWndYesno_OnDecide(0u, (struct o_10211370_1 *)self, in_af, in_cf, in_df, (uint32_t)reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10211370_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_10211183:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10211187:;
E_10211187:;
    if (self->f_39 == 0u)
    {
        ecx = ((((uint32_t)((int16_t)arg1)) - 5u) & 0xffffff00u) | self->f_39;
        goto L_10211216;
    }
    ecx = ((((uint32_t)((int16_t)arg1)) - 5u) & 0xffffff00u) | self->f_39;
E_10211192:;
    t7 = (uint32_t)self->f_18;
    *out_eax = eax;
    *out_edx = t7;
    t8 = XI_CALL_AT(-4, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_1021119a:;
    if (self->f_3a != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_3a;
        goto L_102111ce;
    }
E_102111a6:;
    t10 = (uintptr_t)self->f_8;
    self->f_14 = 0u;
    *out_edx = edx;
    t11 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t10, 1u, t10, (*out_edx), &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_102111bb:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f618), (*out_esi), out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_102111ca:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102111ce:;
E_102111ce:;
    t15 = (uintptr_t)self->f_8;
    t16 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t15, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    eax = t16;
E_102111dc:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&self->p_20);
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&self->p_20), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_102111ee:;
    t19 = self->f_3b;
    self->f_3a = (uint8_t)0u;
    if (((uint8_t)t19) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t19;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t19;
    E_102111f9:;
        *out_edx = edx;
        t20 = (XI_AT(-12) CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, (struct o_10118db0_1 *)self->f_8, 2u, in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
E_10211203:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f618), (*out_esi), out_edx));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_10211212:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10211216:;
E_10211216:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_1021121b:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_1021121f:;
E_1021121f:;
    if (self->f_40 == 0)
    {
        eax = self->f_40;
        goto L_1021124b;
    }
    eax = self->f_40;
E_10211226:;
    if (g_10578188->f_24_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10578188->f_24_1;
        goto L_1021124b;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10578188->f_24_1;
    ecx = (uintptr_t)g_10578188;
E_10211233:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = CTkMenuPrimitive_fn_1012cac0((struct o_1012cac0_0 *)((struct o_10165070_v4352 *)ecx), (*out_eax));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10211238:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_1021123c:;
E_1021123c:;
    t34 = ((uint32_t)edx & 0xffff0000u) | self->f_8->f_4c;
    *out_eax = eax;
    *out_edx = t34;
    t35 = (XI_AT(-12) YkWndYesno_close((uintptr_t)self, (*out_edx), t34, out_edx));
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
L_1021124b:;
E_1021124b:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndYesno_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a17) YkWndYesno_OnKeyDown(((a0) == 0x102110cau ? 1u : (a0) == 0x102110dau ? 2u : (a0) == 0x102110deu ? 3u : (a0) == 0x102110efu ? 4u : (a0) == 0x102110feu ? 5u : (a0) == 0x10211106u ? 6u : (a0) == 0x10211109u ? 7u : (a0) == 0x10211110u ? 8u : (a0) == 0x1021111bu ? 9u : (a0) == 0x10211122u ? 10u : (a0) == 0x10211126u ? 11u : (a0) == 0x10211130u ? 12u : (a0) == 0x10211140u ? 13u : (a0) == 0x10211147u ? 14u : (a0) == 0x1021114bu ? 15u : (a0) == 0x10211156u ? 16u : (a0) == 0x10211167u ? 17u : (a0) == 0x1021116eu ? 18u : (a0) == 0x10211172u ? 19u : (a0) == 0x1021117cu ? 20u : (a0) == 0x10211183u ? 21u : (a0) == 0x10211187u ? 22u : (a0) == 0x10211192u ? 23u : (a0) == 0x1021119au ? 24u : (a0) == 0x102111a6u ? 25u : (a0) == 0x102111bbu ? 26u : (a0) == 0x102111cau ? 27u : (a0) == 0x102111ceu ? 28u : (a0) == 0x102111dcu ? 29u : (a0) == 0x102111eeu ? 30u : (a0) == 0x102111f9u ? 31u : (a0) == 0x10211203u ? 32u : (a0) == 0x10211212u ? 33u : (a0) == 0x10211216u ? 34u : (a0) == 0x1021121bu ? 35u : (a0) == 0x1021121fu ? 36u : (a0) == 0x10211226u ? 37u : (a0) == 0x10211233u ? 38u : (a0) == 0x10211238u ? 39u : (a0) == 0x1021123cu ? 40u : (a0) == 0x1021124bu ? 41u : 0u), (struct o_102110c0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (struct o_102110c0_1 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
