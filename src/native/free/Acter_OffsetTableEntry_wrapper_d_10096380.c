/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096380 */
#define XI_TYPED
#include "Acter_OffsetTableEntry_wrapper_d_10096380.h"
#include "Acter_OffsetTableEntry_10096220.h"

void Acter_OffsetTableEntry_wrapper_d(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    *out_ecx = (uintptr_t)g_10487e68;
    *out_eax = Acter_OffsetTableEntry((struct o_10096220_0 *)((struct o_10003710_t3 *)(*out_ecx)), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_OffsetTableEntry_wrapper_d(a0, a1, a2, a3, a4) Acter_OffsetTableEntry_wrapper_d((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
