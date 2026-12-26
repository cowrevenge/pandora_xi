/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10086fc0 */
#define XI_TYPED
#include "spell_id_is_valid_10086fc0.h"

void spell_id_is_valid(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)((uint32_t)param_1 < 0x901)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define spell_id_is_valid(a0, a1) spell_id_is_valid((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
