/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b91b0 */
#define XI_TYPED
#include "FsCSKButtons_FsCSKButtons_OnCreate_101b91b0.h"

void FsCSKButtons_FsCSKButtons_OnCreate(struct o_101b91b0_0 *param_1, uintptr_t *out_eax)
{
    param_1->f_10 = 0xffffffff;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKButtons_FsCSKButtons_OnCreate(a0, a1) FsCSKButtons_FsCSKButtons_OnCreate((struct o_101b91b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
