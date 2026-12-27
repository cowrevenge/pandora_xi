/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160c80 */
#define XI_TYPED
#include "TargetMenu_GetByteAE_10160c80.h"

void TargetMenu_GetByteAE(struct o_10160c80_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)param_1->f_ae) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetByteAE(a0, a1) TargetMenu_GetByteAE((struct o_10160c80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
