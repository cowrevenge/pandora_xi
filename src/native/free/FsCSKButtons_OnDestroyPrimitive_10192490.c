/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10192490 */
#define XI_TYPED
#include "FsCSKButtons_OnDestroyPrimitive_10192490.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"

uintptr_t FsCSKButtons_OnDestroyPrimitive(struct o_10028cd0_v279 *self, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        edx = in_edx;
    }
    else
    {
        eax = self->f_8;
        edx = in_edx;
        esi = 1u;
    L_101924a0:;
        *out_edi = (uintptr_t)self;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = ((XI_AT(-16) CTkMenuCtrlData_EnableDrawButton(self->f_8, esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_edx);
        if (((int32_t)((uint32_t)esi + 1u)) < 13)
        {
            eax = t1;
            edx = t2;
            esi = (uint32_t)esi + 1u;
            goto L_101924a0;
        }
        eax = t1;
        edx = t2;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKButtons_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) FsCSKButtons_OnDestroyPrimitive((struct o_10028cd0_v279 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
