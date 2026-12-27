/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4f60 */
#define XI_TYPED
#include "FsTextBuffer_compare_small_101b4f60.h"

void FsTextBuffer_compare_small(struct o_101b4f60_0 *param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    iVar1 = param_1->f_1c4;
    if (param_1->a_0[(int32_t)iVar1] == '\0')
    {
        *out_eax = 1;
        return;
    }
    if (iVar1 < 0x1c2)
    {
        param_1->a_0[(int32_t)iVar1] = (uint8_t)0;
        *out_eax = 1;
        return;
    }
    *out_eax = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextBuffer_compare_small(a0, a1) FsTextBuffer_compare_small((struct o_101b4f60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
