/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011ad50 */
#define XI_TYPED
#include "CTkMenuCtrlData_UpdateMenuFrameSize_forUS_1011ad50.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

uintptr_t CTkMenuCtrlData_UpdateMenuFrameSize_forUS(struct o_10118c10_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = (XI_AT(-8) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)param_1, reg_eax, (uintptr_t)param_1, reg_ebp, reg_ebx, (*out_edi), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    eax = t1;
    if (eax != 0)
    {
        t2 = ((struct o_1011ad50_v16 *)eax)->f_8->f_20;
        t3 = ((struct o_1011ad50_v16 *)eax)->f_1a;
        t4 = ((struct o_1011ad50_v16 *)eax)->f_8->f_26;
        t5 = ((struct o_1011ad50_v16 *)eax)->f_8->f_24;
        t6 = ((struct o_1011ad50_v16 *)eax)->f_8->f_22;
        ((struct o_1011ad50_v16 *)eax)->f_24 = (uint16_t)((uint16_t)(((uint32_t)((int16_t)t4)) - ((uint32_t)((int16_t)t5))));
        ((struct o_1011ad50_v16 *)eax)->f_22 = (uint16_t)((uint16_t)(((uint32_t)((int16_t)t6)) - ((uint32_t)((int16_t)t2))));
        param_1->f_3a = (uint16_t)((uint16_t)t3);
        t7 = ((struct o_1011ad50_v16 *)eax)->f_1a;
        param_1->f_3e = (uint16_t)((uint16_t)(t7 + ((uint16_t)(((uint32_t)((int16_t)t6)) - ((uint32_t)((int16_t)t2))))));
        param_1->f_3c = (uint16_t)((struct o_1011ad50_v16 *)eax)->f_1c;
        t8 = ((struct o_1011ad50_v16 *)eax)->f_1c;
        param_1->f_40 = (uint16_t)((uint16_t)(t8 + ((uint16_t)(((uint32_t)((int16_t)t4)) - ((uint32_t)((int16_t)t5))))));
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(t8 + ((uint16_t)(((uint32_t)((int16_t)t4)) - ((uint32_t)((int16_t)t5))))));
    }
    reg_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_UpdateMenuFrameSize_forUS(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMenuCtrlData_UpdateMenuFrameSize_forUS((struct o_10118c10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
