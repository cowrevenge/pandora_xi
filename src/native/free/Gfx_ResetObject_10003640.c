/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10003640 */
#define XI_TYPED
#include "Gfx_ResetObject_10003640.h"
#include "Gfx_ResetObject_fields_10003700.h"

void Gfx_ResetObject(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_10003700_10003640(uintptr_t);

        pnx_tail_10003700_10003640((uintptr_t)((struct o_10003700_0 *)((struct o_10003640_1 *)(*out_ecx))));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_ResetObject(a0, a1, a2) Gfx_ResetObject((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
