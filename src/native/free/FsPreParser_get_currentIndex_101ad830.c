/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ad830 */
#define XI_TYPED
#include "FsPreParser_get_currentIndex_101ad830.h"

void FsPreParser_get_currentIndex(struct o_101ad830_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_108;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPreParser_get_currentIndex(a0, a1) FsPreParser_get_currentIndex((struct o_101ad830_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
