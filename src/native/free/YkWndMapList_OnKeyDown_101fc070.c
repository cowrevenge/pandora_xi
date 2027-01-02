/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fc070 */
#define XI_TYPED
#include "YkWndMapList_OnKeyDown_101fc070.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "YkWndMapList_DisableEdit_101fbe40.h"
#include "YkWndMapMain_LoadGroup_101f9070.h"
#include "YkWndMapMain_SetKind_101fad70.h"
#include "YkWndMapMain_ShowMark_101f8de0.h"
#include "YkWndMapMain_fn_101f90c0_101f90c0.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t YkWndMapList_OnKeyDown(uint32_t pnx_entry, struct o_101fc070_1 *self, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_edi, struct o_101fc070_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_101f8950_v11 *t2;
    struct o_100013c0_v172 *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_100013c0_v172 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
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
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc082;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc090;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc0a1;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc0b0;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc0bb;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc0cb;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc0d1;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc0e1;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc0ec;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc109;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc110;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc120;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc12f;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc13c;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc159;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc169;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc18a;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc1a0;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc1ba;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc1c4;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc1d6;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc1dd;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc1ef;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc1f6;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc20b;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc212;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc224;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc22d;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc234;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc264;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc26b;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101f7c60_v135 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101fc274;
        default:
            break;
    }
    if (g_10663888 == 0)
    {
        eax = in_eax;
        edx = (uint32_t)in_edx;
        goto L_101fc274;
    }
    ecx = g_10663888;
E_101fc082:;
    if (((struct o_101fc070_v150 *)ecx)->f_10a_1 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_101fc070_v150 *)ecx)->f_10a_1;
        edx = in_edx;
        goto L_101fc274;
    }
E_101fc090:;
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 3u) > 0xeu)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 3u;
        edx = in_edx;
        goto L_101fc274;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 3u;
E_101fc0a1:;
    t1 = g_101fc27c[g_101fc294[(int32_t)((uint32_t)eax)]];
    edx = g_101fc294[(int32_t)((uint32_t)eax)];
    switch (t1 - 0)
    {
        case 0x101fc0b0u:
            goto L_101fc0b0;
        case 0x101fc1d6u:
            goto L_101fc1d6;
        case 0x101fc20bu:
            goto L_101fc20b;
        case 0x101fc22du:
            goto L_101fc22d;
        case 0x101fc264u:
            goto L_101fc264;
        case 0x101fc274u:
            goto L_101fc274;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101fc0b0:;
E_101fc0b0:;
    if (((uint16_t)((uint32_t)arg_0x8)) != 0xbu)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0x8));
        goto L_101fc0cb;
    }
E_101fc0bb:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t20 = self->f_0;
    t21 = XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t20 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)4u, (uintptr_t)0xbu);
    t22 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t22;
    return t21;
L_101fc0cb:;
E_101fc0cb:;
    if (((uint16_t)eax) != 0xcu)
    {
        goto L_101fc0e1;
    }
E_101fc0d1:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t23 = self->f_0;
    t24 = XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t23 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)3u, (uintptr_t)0xcu);
    t25 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t25;
    return t24;
L_101fc0e1:;
E_101fc0e1:;
    if (self->f_38 != 0)
    {
        goto L_101fc1c4;
    }
E_101fc0ec:;
    t26 = ((uint32_t)((int16_t)eax)) - 1u;
    self->f_14 = t26;
    if (((uint32_t)((int16_t)((struct o_1007d2c0_v32 *)g_10663888)->a_0[1].f_72_2)) > 3u)
    {
        eax = t26;
        goto L_101fc274;
    }
    eax = t26;
    ecx = g_10663888;
    edi = (uint32_t)((int16_t)((struct o_1007d2c0_v32 *)g_10663888)->a_0[1].f_72_2);
E_101fc109:;
    switch (edi)
    {
        case 0:
            goto L_101fc110;
        case 1:
            goto L_101fc159;
        case 2:
            ;
        case 3:
            goto L_101fc18a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101fc110:;
E_101fc110:;
    if (((struct o_101fc070_v185 *)ecx)->a_6e8[(int32_t)((uint32_t)eax)].f_0 != 1u)
    {
        eax = (uint32_t)eax * 0xbu;
    E_101fc12f:;
        t39 = g_10663890;
        ((struct o_101d1e90_v114 *)t39)->f_14 = 0u;
        edx = t39;
    }
    else
    {
        edx = (uint32_t)eax * 5u;
        eax = (uint32_t)eax * 0xbu;
    E_101fc120:;
        ((struct o_101d1e90_v114 *)g_10663890)->f_14 = 1u;
    }
E_101fc13c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t40 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10385068), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *out_edx = t42;
    t43 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)t41, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t44 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t44;
    return t43;
L_101fc159:;
E_101fc159:;
    if (((struct o_101fc070_v222 *)ecx)->a_7c4[(int32_t)((uint32_t)eax)].f_0 != 1u)
    {
        edx = (uint32_t)eax * 5u;
        eax = (uint32_t)eax * 0xbu;
        goto L_101fc1ba;
    }
    edx = (uint32_t)eax * 5u;
    eax = (uint32_t)eax * 0xbu;
E_101fc169:;
    *out_eax = eax;
    *out_edx = edx;
    t33 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t34 = (*out_edx);
    t35 = self->f_14;
    arg_0x8 = t35;
    t36 = g_10663888;
    arg_0x4 = 1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t34;
    return YkWndMapMain_ShowMark((struct o_101f8de0_0 *)t36, arg_0x8, (uint32_t)arg_0x4);
L_101fc18a:;
E_101fc18a:;
    if (((struct o_n23245 *)&((struct o_101fc070_v243 *)ecx)->a_6e8[(int32_t)edi])->a_0[(int32_t)((uint32_t)eax)].f_0 != 1u)
    {
        edx = ((uint32_t)eax * 5u) + (edi * 0x32u);
        eax = ((uint32_t)eax * 0xbu) + (edi * 0x6eu);
        goto L_101fc1ba;
    }
    edx = ((uint32_t)eax * 5u) + (edi * 0x32u);
    eax = ((uint32_t)eax * 0xbu) + (edi * 0x6eu);
E_101fc1a0:;
    *out_eax = eax;
    *out_edx = edx;
    t28 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t29 = (*out_edx);
    t30 = self->f_14;
    *out_edx = t29;
    {
        pnx_callee_esi = (*out_esi);
        t31 = YkWndMapMain_fn_101f90c0((struct o_101f90c0_0 *)g_10663888, edi, t30, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
    }
    t32 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t32;
    return t31;
L_101fc1ba:;
E_101fc1ba:;
    *out_eax = eax;
    *out_edx = edx;
    t37 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t38 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t38;
    return t37;
L_101fc1c4:;
E_101fc1c4:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t45 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t46 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t46;
    return t45;
L_101fc1d6:;
E_101fc1d6:;
    if (self->f_38 == 0)
    {
        eax = self->f_38;
        goto L_101fc1ef;
    }
    eax = self->f_38;
E_101fc1dd:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t10 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 5u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    return t10;
L_101fc1ef:;
E_101fc1ef:;
    *out_edx = edx;
    t12 = YkWndMapMain_LoadGroup((uintptr_t)((struct o_101f7c60_v135 *)ecx), out_ecx);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    loc_c = 1u;
L_101fc1f6:;
E_101fc1f6:;
    t14 = g_10663888;
    t15 = (YkWndMapMain_SetKind((struct o_101fad70_0 *)t14, loc_c, eax, edx, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (XI_AT(-12) CTkMouse_fn_10037b30((void *)t16, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t19;
    return t18;
L_101fc20b:;
E_101fc20b:;
    if (self->f_38 == 0)
    {
        eax = self->f_38;
        goto L_101fc224;
    }
    eax = self->f_38;
E_101fc212:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t6 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 4u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
L_101fc224:;
E_101fc224:;
    *out_edx = edx;
    t8 = YkWndMapMain_LoadGroup((uintptr_t)((struct o_101f7c60_v135 *)ecx), out_ecx);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    loc_c = 0xffffffffu;
    goto L_101fc1f6;
L_101fc22d:;
E_101fc22d:;
    if (self->f_38 != 0)
    {
        eax = self->f_38;
        goto L_101fc26b;
    }
    eax = self->f_38;
E_101fc234:;
    (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10384ff4), (*out_esi), out_edx));
    t2 = g_10663884;
    arg_0x8 = 0u;
    t3 = *(uint32_t *)&t2->f_8;
    arg_0x4 = t3;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)t2;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, (uintptr_t)t2, out_edx);
L_101fc264:;
E_101fc264:;
    if (self->f_38 == 0)
    {
        eax = self->f_38;
        goto L_101fc274;
    }
    eax = self->f_38;
L_101fc26b:;
E_101fc26b:;
    t4 = ((XI_AT(-16) YkWndMapList_DisableEdit(0u, (struct o_101fbe40_1 *)self, 1u, eax, edx, (*out_esi), (struct o_101fbe40_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_101fc274:;
E_101fc274:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndMapList_OnKeyDown(((a0) == 0x101fc082u ? 1u : (a0) == 0x101fc090u ? 2u : (a0) == 0x101fc0a1u ? 3u : (a0) == 0x101fc0b0u ? 4u : (a0) == 0x101fc0bbu ? 5u : (a0) == 0x101fc0cbu ? 6u : (a0) == 0x101fc0d1u ? 7u : (a0) == 0x101fc0e1u ? 8u : (a0) == 0x101fc0ecu ? 9u : (a0) == 0x101fc109u ? 10u : (a0) == 0x101fc110u ? 11u : (a0) == 0x101fc120u ? 12u : (a0) == 0x101fc12fu ? 13u : (a0) == 0x101fc13cu ? 14u : (a0) == 0x101fc159u ? 15u : (a0) == 0x101fc169u ? 16u : (a0) == 0x101fc18au ? 17u : (a0) == 0x101fc1a0u ? 18u : (a0) == 0x101fc1bau ? 19u : (a0) == 0x101fc1c4u ? 20u : (a0) == 0x101fc1d6u ? 21u : (a0) == 0x101fc1ddu ? 22u : (a0) == 0x101fc1efu ? 23u : (a0) == 0x101fc1f6u ? 24u : (a0) == 0x101fc20bu ? 25u : (a0) == 0x101fc212u ? 26u : (a0) == 0x101fc224u ? 27u : (a0) == 0x101fc22du ? 28u : (a0) == 0x101fc234u ? 29u : (a0) == 0x101fc264u ? 30u : (a0) == 0x101fc26bu ? 31u : (a0) == 0x101fc274u ? 32u : 0u), (struct o_101fc070_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_101fc070_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
