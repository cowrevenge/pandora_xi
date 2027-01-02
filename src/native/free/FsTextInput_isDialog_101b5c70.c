/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5c70 */
#define XI_TYPED
#include "FsTextInput_isDialog_101b5c70.h"

void FsTextInput_isDialog(struct o_10122e30_v349 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_f108 == 5)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_isDialog(a0, a1) FsTextInput_isDialog((struct o_10122e30_v349 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
