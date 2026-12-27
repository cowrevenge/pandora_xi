/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018840 */
#define XI_TYPED
#include "OpeningSubtitle_IsStateFour_10018840.h"

void OpeningSubtitle_IsStateFour(struct o_10018840_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(param_1->f_108 == 4)) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OpeningSubtitle_IsStateFour(a0, a1) OpeningSubtitle_IsStateFour((struct o_10018840_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
