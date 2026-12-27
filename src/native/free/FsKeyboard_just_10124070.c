/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124070 */
#define XI_TYPED
#include "FsKeyboard_just_10124070.h"

void FsKeyboard_just(uint8_t *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((param_1[(int32_t)(param_2 & 0xff)] >> 1) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboard_just(a0, a1, a2) FsKeyboard_just((uint8_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
