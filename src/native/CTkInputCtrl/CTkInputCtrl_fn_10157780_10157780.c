/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157780 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10157780_10157780.h"

uint32_t CTkInputCtrl_fn_10157780(struct o_10157780_0 *self, uint32_t *arg1, uint32_t arg2)
{
    uint32_t eax = 0u;
    uintptr_t ecx;
    uint32_t t1;
    self->f_6c = 0u;
    self->f_70 = 0u;
    if (arg1 == 0)
    {
        eax = 0u;
    }
    else
    {
        if (((int32_t)arg2) > 2)
        {
            eax = 0u;
        }
        else
        {
            if (((int32_t)arg2) <= 0)
            {
                eax = 0u;
            }
            else
            {
                eax = 0u;
                ecx = (uintptr_t)(&self->f_6c);
            L_101577a3:;
                t1 = arg1[(int32_t)eax];
                *((uint32_t *)ecx) = t1;
                if (((int32_t)(eax + 1u)) < ((int32_t)arg2))
                {
                    eax = eax + 1u;
                    ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
                    goto L_101577a3;
                }
                eax = eax + 1u;
            }
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10157780(a0, a1, a2) CTkInputCtrl_fn_10157780((struct o_10157780_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (a2))
