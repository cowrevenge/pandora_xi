/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e7f0 */
#define XI_TYPED
#include "FsBufferedLog_pager_is_loaded_1018e7f0.h"

void FsBufferedLog_pager_is_loaded(struct o_1018e7f0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1->a_4[(int32_t)((uint32_t)param_2)].f_0 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_pager_is_loaded(a0, a1, a2) FsBufferedLog_pager_is_loaded((struct o_1018e7f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
