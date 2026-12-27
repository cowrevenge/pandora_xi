/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221c90 */
#define XI_TYPED
#include "KaListBox_DisableDrawButton_10221c90.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"

/* not converted yet: CTkMenuCtrlData_DisableDrawButtonALL */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"
#define CTkMenuCtrlData_DisableDrawButtonALL(a0, a1, a2, a3, a5, a6) (CTkMenuCtrlData_DisableDrawButtonALL)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void CTkMenuCtrlData_DisableDrawButtonALL(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void KaListBox_DisableDrawButton(struct o_10221c90_0 *self)
{
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t member = (uintptr_t)self->f_8;
    if (member != 0)
    {
        (CTkMenuCtrlData_DisableDrawButtonALL(member, 0u, 0u, 0u, &pnx_callee_edi, &pnx_callee_edx), 0u);
    }
    (KaListBox_DisableDrawCursor((struct o_10221cd0_0 *)self), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_DisableDrawButton(a0, a1) KaListBox_DisableDrawButton((struct o_10221c90_0 *)(uintptr_t)(a0))
