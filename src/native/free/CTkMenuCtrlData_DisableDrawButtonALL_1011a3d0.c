/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a3d0 */
#define XI_TYPED
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"

void CTkMenuCtrlData_DisableDrawButtonALL(struct o_101190f0_0 *self, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    if (((int16_t)self->f_58) < 1)
    {
        goto L_1011a3f2;
    }
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
L_1011a3df:;
    *out_edi = (uintptr_t)self;
    *out_edx = edx;
    ((XI_AT(-12) CTkMenuCtrlData_DisableDrawButton((void *)self, esi, 0u, edx, out_edx)), 0u);
    t1 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) <= ((int16_t)self->f_58))
    {
        eax = (uint32_t)((int16_t)self->f_58);
        edx = t1;
        esi = (uint32_t)esi + 1u;
        goto L_1011a3df;
    }
L_1011a3f2:;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_DisableDrawButtonALL(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CTkMenuCtrlData_DisableDrawButtonALL((struct o_101190f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
