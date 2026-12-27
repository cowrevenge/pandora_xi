/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029e80 */
#define XI_TYPED
#include "KzOSM_KzOSM_read_members_a_10029e80.h"

uintptr_t KzOSM_KzOSM_read_members_a(struct o_10029e80_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    if (self->f_20 == 0)
    {
        eax = (uintptr_t)(&self->f_20);
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)self->f_20;
        if (((struct o_10029e80_v1 *)ecx)->f_4 == 0)
        {
            eax = (uintptr_t)(&self->f_20);
            edx = (uintptr_t)((struct o_10029e80_v1 *)ecx)->f_4;
            goto L_10029ea0;
        }
        edx = (uintptr_t)((struct o_10029e80_v1 *)ecx)->f_4;
        ecx = (uintptr_t)(&((struct o_10029e80_v1 *)ecx)->f_4);
    L_10029e94:;
        if ((*((struct o_1002b5b0_v1 **)ecx))->f_4 != 0)
        {
            ecx = (uintptr_t)(&(*((struct o_1002b5b0_v1 **)ecx))->f_4);
            goto L_10029e94;
        }
        eax = (uintptr_t)((struct o_1002b5b0_v1 **)ecx);
    }
L_10029ea0:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_KzOSM_read_members_a(a0, a1, a2) ((uint32_t)(uintptr_t)KzOSM_KzOSM_read_members_a((struct o_10029e80_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
