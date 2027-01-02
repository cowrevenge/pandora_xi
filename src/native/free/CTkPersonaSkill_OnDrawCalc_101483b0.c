/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101483b0 */
#define XI_TYPED
#include "CTkPersonaSkill_OnDrawCalc_101483b0.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"

uintptr_t CTkPersonaSkill_OnDrawCalc(uintptr_t self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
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
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        if (((int16_t)((struct o_101483b0_0 *)self)->f_14) <= 0)
        {
            edi = 0u;
        }
        else
        {
            eax = (uint32_t)((int16_t)((struct o_101483b0_0 *)self)->f_14);
            ecx = (uintptr_t)(&g_104856a4[(int32_t)((uint32_t)((int16_t)((struct o_101483b0_0 *)self)->f_16))]);
            edx = (uint32_t)eax;
            edi = 0u;
        L_101483d4:;
            if (((int8_t)((*((uint16_t *)ecx)) >> 8u)) >= 0)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | (*((uint16_t *)ecx));
                goto L_101483e2;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | (*((uint16_t *)ecx));
            if ((((uint32_t)eax) & 0x7fffu) == 0u)
            {
                goto L_101483e3;
            }
        L_101483e2:;
            edi = edi + 1u;
        L_101483e3:;
            if (((uint32_t)edx) != 1u)
            {
                ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
                edx = ((uint32_t)edx) - 1u;
                goto L_101483d4;
            }
            ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        }
        t4 = (((uint32_t)(((int32_t)((edi + 1u) - ((uint32_t)(((int32_t)(edi + 1u)) >> 0x1fu)))) >> 1u)) * 0xeu) + 0x16u;
        t5 = (((((uint32_t)(((int32_t)((edi + 1u) - ((uint32_t)(((int32_t)(edi + 1u)) >> 0x1fu)))) >> 1u)) * 8u) - ((uint32_t)(((int32_t)((edi + 1u) - ((uint32_t)(((int32_t)(edi + 1u)) >> 0x1fu)))) >> 1u))) & 0xffff0000u) | ((uint16_t)(((struct o_101483b0_0 *)self)->f_1c - ((struct o_101483b0_0 *)self)->f_18));
        t6 = ((uint32_t)t4 & 0xffff0000u) | ((struct o_101483b0_0 *)self)->f_1a;
        t7 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101483b0_0 *)self)->f_18;
        *out_eax = t6;
        *out_edx = t5;
        {
            l_14.f_0 = 0u;
            pnx_callee_eax = (*out_eax);
            t8 = (XI_AT(-40) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)((struct o_101483b0_0 *)self)->f_8, t4, 0u, 0u, t7, t6, t5, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_1011a5a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    return eax;
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaSkill_OnDrawCalc(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkPersonaSkill_OnDrawCalc((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
