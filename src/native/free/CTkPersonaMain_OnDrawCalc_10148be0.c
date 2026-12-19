/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10148be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMain_OnDrawCalc_10148be0.h"
#include "Acter_TestFlagBit_10097e80.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "CTkPersonaMain_update_master_level_button_10148b20.h"
#include "player_can_use_item_gate_10097d50.h"

void CTkPersonaMain_OnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkPersonaBattle_wraps_player_can_use_item_gate();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10148ca7;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (xi_ld8(self + (20)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (20));
        goto L_10148ca7;
    }
    eax = 0x104856a6u;
    edx = 0u;
L_10148c02: ;
    if ((int8_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (0)) >> 8u) >= 0)
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        goto L_10148c11;
    }
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    if ((ecx & 0x7fffu) == 0u) goto L_10148c12;
L_10148c11: ;
    edx = edx + 1u;
L_10148c12: ;
    if ((int32_t)(eax + 2u) < (int32_t)0x104856e4u)
    {
        eax = eax + 2u;
        goto L_10148c02;
    }
    if (edx != 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = player_can_use_item_gate();
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((uint8_t)t4 != 0u)
        {
            ecx = t5;
        }
        else
        {
            eax = t4;
            edx = t6;
            t7 = xi_ld32(self + (8));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t7), 0xbu, 3u, eax, t7, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t8 = (*out_ecx);
            ecx = t8;
        }
    }
    eax = 0x104856e4u;
    edx = 0u;
L_10148c3c: ;
    if ((int8_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (0)) >> 8u) >= 0)
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        goto L_10148c4b;
    }
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    if ((ecx & 0x7fffu) == 0u) goto L_10148c4c;
L_10148c4b: ;
    edx = edx + 1u;
L_10148c4c: ;
    if ((int32_t)(eax + 2u) < (int32_t)0x10485704u)
    {
        eax = eax + 2u;
        goto L_10148c3c;
    }
    if (edx != 0u)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t9 = player_can_use_item_gate();
        t10 = (*out_edx);
        if ((uint8_t)t9 != 0u)
        {
            edx = t10;
        }
        else
        {
            eax = t9;
            edx = t10;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, 4u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t11 = (*out_edx);
            edx = t11;
        }
    }
    eax = 0x10485704u;
    ecx = 0u;
L_10148c76: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != 0xffffu)
    {
        ecx = ecx + 1u;
    }
    if ((int32_t)(eax + 2u) < (int32_t)0x10485722u)
    {
        eax = eax + 2u;
        goto L_10148c76;
    }
    eax = eax + 2u;
    if (ecx != 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t12 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, 5u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = (uint32_t)(uintptr_t)((CTkPersonaMain_update_master_level_button((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax), 0u));
    t15 = (*out_edx);
    xi_st8(self + (20), (uint8_t)(1u));
    *out_edx = t15;
    return;
L_10148ca7: ;
    if (xi_ld8(self + (20)) == 1u)
    {
        if (xi_ld8(self + (21)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (21));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (21));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t16 = (uint32_t)(uintptr_t)((CTkPersonaMain_update_master_level_button((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax), 0u));
            t17 = (*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
        }
        if (xi_ld8(self + (20)) == 1u)
        {
            if (xi_ld8(self + (22)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (22));
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (22));
                if ((XI_GLOBAL(uint8_t, 0x10485641u)) >= 0x63u)
                {
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                    t19 = (Acter_TestFlagBit(0xd21u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t20 = (*out_edx);
                    if ((uint8_t)t19 == 0u)
                    {
                        eax = t19;
                        edx = t20;
                    }
                    else
                    {
                        eax = t19;
                        edx = t20;
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                        t21 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, 0xdu, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        t22 = (*out_edx);
                        xi_st8(self + (22), (uint8_t)(1u));
                        eax = t21;
                        edx = t22;
                    }
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
