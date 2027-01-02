/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101594f0 */
#define XI_TYPED
#include "CTkInputCtrl_ResetCallBack_101594f0.h"
#include "CTkInputCtrl_SetOldTarget_10159040.h"

uintptr_t CTkInputCtrl_ResetCallBack(struct o_101594f0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_c8 == 0)
    {
        eax = self->f_c8;
        edx = in_edx;
    }
    else
    {
        eax = self->f_c8;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)0u, (uintptr_t)0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    self->f_c8 = 0u;
    self->f_c4 = 0u;
    self->f_d0 = 0u;
    *out_edx = edx;
    return (XI_AT(-4) CTkInputCtrl_SetOldTarget((struct o_10159040_0 *)self, eax, edx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_ResetCallBack(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkInputCtrl_ResetCallBack((struct o_101594f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
