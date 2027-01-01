/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221cb0 */
#define XI_TYPED
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "CTkMenuCtrlData_EnableDrawButtonALL_1011a400.h"
#include "KaListBox_EnableDrawCursor_10221ce0.h"

uintptr_t KaListBox_EnableDrawButton(struct o_10221cb0_0 *self, uintptr_t edx, uintptr_t esi, uintptr_t saved_esi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    struct o_10140270_v156 *ecx;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        v_edx = edx;
    }
    else
    {
        ecx = self->f_8;
        reg_eax = in_eax;
        t1 = (XI_AT(-8) CTkMenuCtrlData_EnableDrawButtonALL((struct o_101187a0_1 *)ecx, reg_eax, reg_edi, edx, &pnx_callee_edi, out_edx));
        t2 = (*out_edx);
        eax = t1;
        v_edx = t2;
    }
    *out_esi = esi;
    *out_edx = v_edx;
    {
        *out_edx = v_edx;
        pnx_callee_esi = (*out_esi);
        reg_eax = (XI_AT(0) KaListBox_EnableDrawCursor((struct o_10221cd0_0 *)self, eax, &reg_ecx, out_edx, &pnx_callee_esi));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_EnableDrawButton(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) KaListBox_EnableDrawButton((struct o_10221cb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7))))
