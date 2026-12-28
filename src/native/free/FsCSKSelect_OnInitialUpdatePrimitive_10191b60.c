/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191b60 */
#define XI_TYPED
#include "FsCSKSelect_OnInitialUpdatePrimitive_10191b60.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"

uintptr_t FsCSKSelect_OnInitialUpdatePrimitive(struct o_10191b60_0 *self, uintptr_t esi, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    *out_edi = (uintptr_t)self;
    for (uintptr_t esi = 1u; ; ++esi)
    {
        *out_esi = esi;
        *out_ecx = (uintptr_t)self->f_8;
        *out_eax = (XI_AT(-12) CTkMenuCtrlData_DisableDrawButton(((void *)(*out_ecx)), esi, 0u, 0u, &pnx_callee_edx));
        if (((int32_t)((uint32_t)esi + 1u)) >= 0xb)
        {
            break;
        }
    }
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKSelect_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) FsCSKSelect_OnInitialUpdatePrimitive((struct o_10191b60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
