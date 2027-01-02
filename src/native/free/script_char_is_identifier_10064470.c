/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064470 */
#define XI_TYPED
#include "script_char_is_identifier_10064470.h"

void script_char_is_identifier(uintptr_t param_1, uintptr_t eax, uintptr_t *out_eax)
{
    uintptr_t cow_eax_base = param_1;
    char cVar1;
    cVar1 = ((struct o_100642b0_v189 *)param_1)->f_0_1;
    if ((((cVar1 < 'a') || ('z' < cVar1)) && ((cVar1 < 'A') || ('Z' < cVar1))) && (cVar1 < '_'))
    {
        *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_char_is_identifier(a0, a1, a2) script_char_is_identifier((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
