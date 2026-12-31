/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118830 */
#define XI_TYPED
#include "CTkMenuCtrlData_CTkMenuCtrlData_SaveCursolInfo_10118830.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "CTkMenuData_SetLastCursol_1011b360.h"

uintptr_t CTkMenuCtrlData_CTkMenuCtrlData_SaveCursolInfo(struct o_10118830_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (self->f_4 == 0)
    {
        eax = self->f_4;
        edx = in_edx;
    }
    else
    {
        eax = self->f_4;
        t1 = ((uint32_t)eax & 0xffff0000u) | self->f_4c_2;
        *out_edx = in_edx;
        t2 = (uintptr_t)(XI_AT(-12) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, t1, eax, 0u, edx, 0u, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (t2 == 0)
        {
            eax = t2;
            edx = t4;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            if (((struct o_10118830_v13 *)eax)->f_10 != 0x10u)
            {
                if (((struct o_10118830_v13 *)eax)->f_18 != 0xfu)
                {
                    t5 = ((uint32_t)ecx & 0xffff0000u) | self->f_4e_2;
                    t6 = ((uint32_t)edx & 0xffff0000u) | self->f_4c_2;
                    t7 = CTkMenuData_SetLastCursol((struct o_1011b360_0 *)self->f_4, t6, t5, eax, t6, out_edx);
                    t8 = (*out_edx);
                    eax = t7;
                    edx = t8;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_CTkMenuCtrlData_SaveCursolInfo(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMenuCtrlData_CTkMenuCtrlData_SaveCursolInfo((struct o_10118830_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
