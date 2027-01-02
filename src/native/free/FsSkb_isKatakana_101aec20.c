/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aec20 */
#define XI_TYPED
#include "FsSkb_isKatakana_101aec20.h"

void FsSkb_isKatakana(struct o_101aec20_0 *param_1, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uVar1 = (uint32_t)((uint32_t)(param_1->f_2c - 1));
    if (uVar1 == 0)
    {
        *out_eax = 1;
        return;
    }
    *out_eax = (uint32_t)(uVar1 & 0xffffff00);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_isKatakana(a0, a1) FsSkb_isKatakana((struct o_101aec20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
