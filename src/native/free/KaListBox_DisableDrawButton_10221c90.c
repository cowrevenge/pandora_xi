/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221c90 */
#define XI_TYPED
#include "KaListBox_DisableDrawButton_10221c90.h"
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"

uintptr_t KaListBox_DisableDrawButton(struct o_102041d0_v600 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    uintptr_t in_edx = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = self->f_8;
        reg_eax = in_eax;
        t1 = (uint32_t)(XI_AT(-8) CTkMenuCtrlData_DisableDrawButtonALL((struct o_101190f0_0 *)ecx, reg_eax, reg_edi, in_edx, &pnx_callee_edi, &reg_edx));
        t2 = reg_edx;
        eax = t1;
        edx = t2;
    }
    reg_esi = in_esi;
    reg_edx = edx;
    return KaListBox_DisableDrawCursor((struct o_10221cd0_0 *)self);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_DisableDrawButton(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) KaListBox_DisableDrawButton((struct o_102041d0_v600 *)(uintptr_t)(a0))))
