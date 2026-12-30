/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191c10 */
#define XI_TYPED
#include "FsCSKSelect_OnDestroyPrimitive_10191c10.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"

void FsCSKSelect_OnDestroyPrimitive(struct o_1000f790_v123 *self, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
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
    L_10191c20:;
        *out_edi = (uintptr_t)self;
        *out_eax = eax;
        *out_edx = edx;
        t1 = ((XI_AT(-8) CTkMenuCtrlData_EnableDrawButton(self->f_8, esi, out_eax, out_edx)), (*out_eax));
        t2 = (*out_edx);
        if (((int32_t)((uint32_t)esi + 1u)) < 11)
        {
            eax = t1;
            edx = t2;
            esi = (uint32_t)esi + 1u;
            goto L_10191c20;
        }
        eax = t1;
        edx = t2;
    }
    *out_edi = in_edi;
    *out_eax = eax;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKSelect_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FsCSKSelect_OnDestroyPrimitive((struct o_1000f790_v123 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
