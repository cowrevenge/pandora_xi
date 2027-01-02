/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102059a0 */
#define XI_TYPED
#include "YkWndPartySolo1_OnOK_102059a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"
#include "YkWndPartyLeader1_fn_10204f70_10204f70.h"
#include "YkWndParty_OpenConfirmYesno_10204ee0.h"
#include "YkWndParty_Search_10204c60.h"
#include "menu_raid2_fn_10204c30_10204c30.h"
#include "party_menu_open_name_search_10204ed0.h"
#include "party_set_anonymous_flag_10204c40.h"

uintptr_t YkWndPartySolo1_OnOK(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t3;
    uint32_t t4;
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
            goto E_102059af;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102059b6;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102059ca;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102059de;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102059e4;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102059ec;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_102059f4;
        case 8:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_10205a10;
        case 9:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_10205a21;
        case 10:
            eax = (*out_eax);
            in_edx = (*out_edx);
            goto E_10205a29;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_10205a3c;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u) > 6u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
        edx = in_edx;
        goto L_10205a3c;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
E_102059af:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102059b6;
        case 2:
            goto L_102059ca;
        case 1:
            goto L_102059de;
        case 3:
            goto L_102059f4;
        case 4:
            goto L_10205a10;
        case 5:
            goto L_10205a21;
        case 6:
            goto L_10205a29;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102059b6:;
E_102059b6:;
    t19 = ((uint32_t)eax & 0xffffff00u) | (((struct o_102059a0_1 *)self)->f_2c_1 == 0u);
    *out_eax = t19;
    *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_102059a0_1 *)self)->f_2c_1;
    t20 = ((struct o_102059a0_1 *)self)->f_2c_1;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (menu_raid2_fn_10204c30(t19, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t22 = (uint32_t)(*out_edx);
    *out_edx = t22;
    return t21;
L_102059ca:;
E_102059ca:;
    t15 = ((uint32_t)self & 0xffffff00u) | (((struct o_102059a0_1 *)self)->f_2d_1 == 0u);
    *out_eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_102059a0_1 *)self)->f_2d_1;
    *out_edx = in_edx;
    t16 = ((struct o_102059a0_1 *)self)->f_2d_1;
    t17 = (party_set_anonymous_flag(t15, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_102059de:;
E_102059de:;
    if (((struct o_102059a0_1 *)self)->f_18 != 1u)
    {
        goto L_102059ec;
    }
E_102059e4:;
    *out_eax = eax;
    *out_edx = in_edx;
    t11 = YkWndPartyLeader1_fn_10204f70((*out_eax), out_ecx, out_edx);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_102059ec:;
E_102059ec:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = ((XI_AT(-4) YkWndParty_Search(0u, 0u, (uint32_t)reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_102059f4:;
E_102059f4:;
    *out_eax = eax;
    *out_edx = in_edx;
    t7 = YkMyroom_SetJobChange(7u);
    t8 = (*out_edx);
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, t7, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_10205a10:;
E_10205a10:;
    t6 = ((uint32_t)in_edx & 0xffffff00u) | (((struct o_102059a0_1 *)self)->f_2f_1 == 0u);
    arg_0x4 = t6;
    *out_edx = t6;
    return ((XI_AT(0) YkWndParty_OpenConfirmYesno((void *)self, arg_0x4, eax, reg_ebx, t6, &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
L_10205a21:;
E_10205a21:;
    *out_eax = eax;
    *out_edx = in_edx;
    t4 = (XI_AT(-4) party_menu_open_name_search((*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, out_ecx, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10205a29:;
E_10205a29:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385400), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10205a3c:;
E_10205a3c:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_OnOK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndPartySolo1_OnOK(((a0) == 0x102059afu ? 1u : (a0) == 0x102059b6u ? 2u : (a0) == 0x102059cau ? 3u : (a0) == 0x102059deu ? 4u : (a0) == 0x102059e4u ? 5u : (a0) == 0x102059ecu ? 6u : (a0) == 0x102059f4u ? 7u : (a0) == 0x10205a10u ? 8u : (a0) == 0x10205a21u ? 9u : (a0) == 0x10205a29u ? 10u : (a0) == 0x10205a3cu ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
