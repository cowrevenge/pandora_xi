/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101483b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaSkill_OnDrawCalc_101483b0.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"

void CTkPersonaSkill_OnDrawCalc(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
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
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        if ((int16_t)xi_ld16(self + (20)) <= 0)
        {
            edi = 0u;
        }
        else
        {
            eax = (uint32_t)(int16_t)xi_ld16(self + (20));
            ecx = 0x104856a4u + (uint32_t)(int16_t)xi_ld16(self + (22)) * 2u;
            edx = eax;
            edi = 0u;
L_101483d4: ;
            if ((int8_t)(xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) >> 8u) >= 0)
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
                goto L_101483e2;
            }
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
            if ((eax & 0x7fffu) == 0u) goto L_101483e3;
L_101483e2: ;
            edi = edi + 1u;
L_101483e3: ;
            if (edx != 1u)
            {
                ecx = ecx + 2u;
                edx = edx - 1u;
                goto L_101483d4;
            }
            ecx = ecx + 2u;
        }
        t4 = (uint32_t)((int32_t)(edi + 1u - (uint32_t)((int32_t)(edi + 1u) >> 0x1fu)) >> 1u) * 0xeu + 0x16u;
        t5 = ((uint32_t)((int32_t)(edi + 1u - (uint32_t)((int32_t)(edi + 1u) >> 0x1fu)) >> 1u) * 8u - (uint32_t)((int32_t)(edi + 1u - (uint32_t)((int32_t)(edi + 1u) >> 0x1fu)) >> 1u) & 0xffff0000u) | (uint16_t)(xi_ld16(self + (28)) - xi_ld16(self + (24)));
        t6 = (t4 & 0xffff0000u) | xi_ld16(self + (26));
        t7 = (ecx & 0xffff0000u) | xi_ld16(self + (24));
        *out_eax = t6;
        *out_edx = t5;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t8 = (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(xi_ld32(self + (8))), XI_CAST(unsigned char *, t7), t6, t5, t4, 0u, 0u, 0u, eax, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, 0u, 0u, edi, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t9 = machine_edx;
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    return;
}
