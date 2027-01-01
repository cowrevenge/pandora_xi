/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10148be0 */
#define XI_TYPED
#include "CTkPersonaMain_OnDrawCalc_10148be0.h"
#include "Acter_TestFlagBit_10097e80.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "CTkPersonaMain_update_master_level_button_10148b20.h"
#include "player_can_use_item_gate_10097d50.h"

uintptr_t CTkPersonaMain_OnDrawCalc(uintptr_t self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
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
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = CTkPersonaBattle_wraps_player_can_use_item_gate();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10148ca7;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((struct o_10148be0_0 *)self)->f_14 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10148be0_0 *)self)->f_14;
        goto L_10148ca7;
    }
    eax = (uintptr_t)(&g_104856a6);
    edx = 0u;
L_10148c02:;
    if (((int8_t)((*((uint16_t *)eax)) >> 8u)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)eax));
        goto L_10148c11;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)eax));
    if (((uint32_t)ecx & 0x7fffu) == 0u)
    {
        goto L_10148c12;
    }
L_10148c11:;
    edx = (uint32_t)edx + 1u;
L_10148c12:;
    if ((uintptr_t)(((uint16_t *)eax) + (1)) < (uintptr_t)(&g_104856e4))
    {
        eax = (uintptr_t)(((uint16_t *)eax) + (1));
        goto L_10148c02;
    }
    if (edx != 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = player_can_use_item_gate();
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (((uint8_t)t4) != 0u)
        {
            ecx = t5;
        }
        else
        {
            eax = t4;
            edx = t6;
            t7 = ((struct o_10148be0_0 *)self)->f_8;
            (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t7, 0xbu, 3u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t8 = (*out_ecx);
            ecx = t8;
        }
    }
    eax = (uintptr_t)(&g_104856e4);
    edx = 0u;
L_10148c3c:;
    if (((int8_t)((*((uint16_t *)eax)) >> 8u)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)eax));
        goto L_10148c4b;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)eax));
    if (((uint32_t)ecx & 0x7fffu) == 0u)
    {
        goto L_10148c4c;
    }
L_10148c4b:;
    edx = (uint32_t)edx + 1u;
L_10148c4c:;
    if ((uintptr_t)(((uint16_t *)eax) + (1)) < (uintptr_t)(g_10485704))
    {
        eax = (uintptr_t)(((uint16_t *)eax) + (1));
        goto L_10148c3c;
    }
    if (edx != 0)
    {
        *out_edx = edx;
        t9 = player_can_use_item_gate();
        t10 = (*out_edx);
        if (((uint8_t)t9) != 0u)
        {
            edx = t10;
        }
        else
        {
            eax = t9;
            edx = t10;
            *out_edx = edx;
            (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)((struct o_10148be0_0 *)self)->f_8, 0xbu, 4u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t11 = (*out_edx);
            edx = t11;
        }
    }
    eax = (uintptr_t)(g_10485704);
    ecx = 0u;
L_10148c76:;
    if ((*((uint16_t *)eax)) != 0xffffu)
    {
        ecx = ((uint32_t)ecx) + 1u;
    }
    if ((uintptr_t)(((uint16_t *)eax) + (1)) < (uintptr_t)(&g_10485722))
    {
        eax = (uintptr_t)(((uint16_t *)eax) + (1));
        goto L_10148c76;
    }
    eax = (uintptr_t)(((uint16_t *)eax) + (1));
    if (((uint32_t)ecx) != 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        t12 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)((struct o_10148be0_0 *)self)->f_8, 0xbu, 5u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    t14 = (XI_AT(-8) CTkPersonaMain_update_master_level_button((struct o_10148b20_0 *)self, eax, (*out_edx)));
    t15 = (*out_edx);
    ((struct o_10148be0_0 *)self)->f_14 = (uint8_t)1u;
    *out_edx = t15;
    return t14;
L_10148ca7:;
    if (((struct o_10148be0_0 *)self)->f_14 == 1u)
    {
        if (((struct o_10148be0_0 *)self)->f_15 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10148be0_0 *)self)->f_15;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10148be0_0 *)self)->f_15;
            *out_edx = edx;
            t16 = (XI_AT(-8) CTkPersonaMain_update_master_level_button((struct o_10148b20_0 *)self, eax, (*out_edx)));
            t17 = (*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
        }
        if (((struct o_10148be0_0 *)self)->f_14 == 1u)
        {
            if (((struct o_10148be0_0 *)self)->f_16 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10148be0_0 *)self)->f_16;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10148be0_0 *)self)->f_16;
                if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1))) >= 0x63u)
                {
                    *out_eax = (uint32_t)eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (uint32_t)(*out_eax);
                        t19 = (Acter_TestFlagBit(0xd21u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                    }
                    t20 = (*out_edx);
                    if (((uint8_t)t19) == 0u)
                    {
                        eax = t19;
                        edx = t20;
                    }
                    else
                    {
                        eax = t19;
                        edx = t20;
                        *out_eax = (uint32_t)eax;
                        *out_edx = edx;
                        t21 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)((struct o_10148be0_0 *)self)->f_8, 0xbu, 0xdu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        t22 = (*out_edx);
                        ((struct o_10148be0_0 *)self)->f_16 = (uint8_t)1u;
                        eax = t21;
                        edx = t22;
                    }
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_OnDrawCalc(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkPersonaMain_OnDrawCalc((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
