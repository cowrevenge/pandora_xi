/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9840 */
#define XI_TYPED
#include "macro_palette_key_char_is_valid_101b9840.h"

void macro_palette_key_char_is_valid(uintptr_t param_1, uintptr_t *out_eax)
{
    char cVar1;
    cVar1 = ((struct o_101337d0_v15 *)param_1)->f_0_1;
    while (1)
    {
        if (cVar1 == '\0')
        {
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
            return;
        }
        if ((((cVar1 != '0') && ((cVar1 < '1') || ('9' < cVar1))) && ((cVar1 < 'a') || ('z' < cVar1))) && ((cVar1 < 'A') || ('Z' < cVar1)))
        {
            break;
        }
        cVar1 = ((struct o_10004f10_v370 *)param_1)[1].f_0;
        param_1 = (uintptr_t)((((struct o_10004f10_v370 *)param_1) + (1)));
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_palette_key_char_is_valid(a0, a1) macro_palette_key_char_is_valid((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
