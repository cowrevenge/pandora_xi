/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a3d0 */
#define XI_TYPED
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"

uintptr_t CTkMenuCtrlData_DisableDrawButtonALL(struct o_101190f0_0 *self, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    t1 = self->f_58;
    if (((int16_t)t1) < 1)
    {
        eax = in_eax;
        goto L_1011a3f2;
    }
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
L_1011a3df:;
    *out_edi = (uintptr_t)self;
    (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)self, esi, 0u, edx, out_edx));
    t2 = (*out_edx);
    edx = t2;
    if (((int32_t)((uint32_t)esi + 1u)) <= ((int16_t)self->f_58))
    {
        eax = (uint32_t)((int16_t)self->f_58);
        esi = (uint32_t)esi + 1u;
        goto L_1011a3df;
    }
    eax = (uint32_t)((int16_t)self->f_58);
L_1011a3f2:;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_DisableDrawButtonALL(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMenuCtrlData_DisableDrawButtonALL((struct o_101190f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
