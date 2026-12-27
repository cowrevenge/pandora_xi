/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161310 */
#define XI_TYPED
#include "CTkPersonaMainSubD_get_record_count_10161310.h"

void CTkPersonaMainSubD_get_record_count(struct o_10161310_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_20;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubD_get_record_count(a0, a1) CTkPersonaMainSubD_get_record_count((struct o_10161310_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
