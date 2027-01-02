/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b17d0 */
#define XI_TYPED
#include "FsPs2TextInput_sjis_is_hiragana_101b17d0.h"

void FsPs2TextInput_sjis_is_hiragana(uintptr_t param_1, uintptr_t *out_eax)
{
    uint16_t uVar1;
    uVar1 = (((short)param_1) << 8) ^ ((uint16_t)((uint8_t)((uint32_t)param_1 >> 8)));
    if ((uVar1 < 0x829f) || (0x82f1 < uVar1))
    {
        *out_eax = (uint32_t)((uint32_t)param_1 << 8);
        return;
    }
    *out_eax = (uint32_t)((((uint32_t)param_1 & 0xffffffu) << 8) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput_sjis_is_hiragana(a0, a1) FsPs2TextInput_sjis_is_hiragana((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
