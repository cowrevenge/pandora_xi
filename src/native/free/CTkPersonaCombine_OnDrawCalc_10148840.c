/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10148840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaCombine_OnDrawCalc_10148840.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"

void CTkPersonaCombine_OnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkPersonaBattle_wraps_player_can_use_item_gate();
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = 0x10485704u;
        ecx = 0u;
L_10148853: ;
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != 0xffffu)
        {
            ecx = ecx + 1u;
        }
        if ((int32_t)(eax + 2u) < (int32_t)0x10485722u)
        {
            eax = eax + 2u;
            goto L_10148853;
        }
        eax = eax + 2u;
        t3 = ecx * 0xeu + 0x16u;
        t4 = (ecx * 8u - ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (24)) - xi_ld16(self + (20)));
        t5 = (t3 & 0xffff0000u) | xi_ld16(self + (22));
        t6 = (eax & 0xffff0000u) | xi_ld16(self + (20));
        *out_eax = t6;
        *out_edx = t4;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(xi_ld32(self + (8))), XI_CAST(unsigned char *, t6), t5, t4, t3, 0u, 0u, 0u, eax, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t8 = machine_edx;
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return;
}
