/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10076750 */
#define XI_TYPED
#include "CMoTask_SetRect30_10076750.h"

uint32_t CMoTask_SetRect30(struct o_10027cd0_0 *self, struct o_10026de0_0 *param, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax = (uintptr_t)param;
    uint32_t edx;
    *out_eax = (uintptr_t)((struct o_10026de0_0 *)eax);
    edx = ((struct o_10026de0_0 *)eax)->f_8;
    *out_edx = edx;
    self->f_38 = edx;
    edx = ((struct o_10026de0_0 *)eax)->f_c;
    *out_edx = edx;
    self->f_3c = edx;
    edx = ((struct o_10026de0_0 *)eax)->f_0;
    *out_edx = edx;
    self->f_30 = edx;
    eax = ((struct o_10026de0_0 *)eax)->f_4;
    *out_eax = (uint32_t)eax;
    self->f_34 = (uint32_t)eax;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_SetRect30(a0, a1, a2, a3) CMoTask_SetRect30((struct o_10027cd0_0 *)(uintptr_t)(a0), (struct o_10026de0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
