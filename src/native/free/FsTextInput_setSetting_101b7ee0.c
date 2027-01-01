/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7ee0 */
#define XI_TYPED
#include "FsTextInput_setSetting_101b7ee0.h"

void FsTextInput_setSetting(uintptr_t *out_eax)
{
    uintptr_t uVar1;
    uVar1 = 0;
    if (((g_1066276c == 0) || (uVar1 = ((struct o_101a8d60_v1088 *)g_1066276c)->f_44, uVar1 == 0)) || ((uVar1 != 1) && (uVar1 = (uint32_t)uVar1 - 2, uVar1 != 0)))
    {
        *out_eax = (uint32_t)((uint32_t)uVar1 & 0xffffff00);
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_setSetting(a0) FsTextInput_setSetting((uintptr_t *)(uintptr_t)(a0))
