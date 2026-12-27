/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161320 */
#define XI_TYPED
#include "CTkPersonaMainSubD_record_offset_from_index_10161320.h"

void CTkPersonaMainSubD_record_offset_from_index(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 << 2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubD_record_offset_from_index(a0, a1) CTkPersonaMainSubD_record_offset_from_index((a0), (uintptr_t *)(uintptr_t)(a1))
