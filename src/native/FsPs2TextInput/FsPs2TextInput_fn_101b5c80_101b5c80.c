/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5c80 */
#define XI_TYPED
#include "FsPs2TextInput_fn_101b5c80_101b5c80.h"

void FsPs2TextInput_fn_101b5c80(struct o_101b5c80_0 *param_1, uint32_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_f108 == 2)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput_fn_101b5c80(a0, a1) FsPs2TextInput_fn_101b5c80((struct o_101b5c80_0 *)(uintptr_t)(a0), (a1))
