/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118980 */
#define XI_TYPED
#include "CTkMenuCtrlData_GetButtonScale_10118980.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uintptr_t CTkMenuCtrlData_GetButtonScale(struct o_10118980_0 *self, struct o_10117020_2 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edi = arg2;
    *out_edx = in_edx;
    t1 = (uintptr_t)(XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, arg2, eax, 0u, edx, in_esi, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        t3 = arg1->f_0_2;
        ((struct o_10118980_v12 *)eax)->f_2a = (uint16_t)((uint16_t)t3);
        t4 = arg1->f_2_2;
        ((struct o_10118980_v12 *)eax)->f_2c = (uint16_t)((uint16_t)t4);
        t5 = arg1->f_4_2;
        t6 = arg1->f_0_2;
        ((struct o_10118980_v12 *)eax)->f_2e = (uint16_t)((uint16_t)(t5 - t6));
        t7 = arg1->f_6_2;
        t8 = arg1->f_2_2;
        ((struct o_10118980_v12 *)eax)->f_30 = (uint16_t)((uint16_t)(t7 - t8));
        edx = ((((uint32_t)edx | t3) | t4) & 0xffff0000u) | ((uint16_t)(t7 - t8));
    }
    if ((uint32_t)((int16_t)self->f_4c) == arg2)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_4c;
        (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, (struct o_10118170_1 *)self, eax, in_edi, edx, in_esi, in_edi, (struct o_10118170_1 *)in_esi, eax, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_GetButtonScale(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkMenuCtrlData_GetButtonScale((struct o_10118980_0 *)(uintptr_t)(a0), (struct o_10117020_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
