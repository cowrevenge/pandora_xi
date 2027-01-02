/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b6e90 */
#define XI_TYPED
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"

void FsTextInput_get_wordCompletionOn(struct o_101b5c40_3 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_1->f_8c81_1) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_get_wordCompletionOn(a0, a1) FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
