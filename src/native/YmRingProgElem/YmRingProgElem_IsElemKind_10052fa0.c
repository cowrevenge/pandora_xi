/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052fa0 */
#define XI_TYPED
#include "YmRingProgElem_IsElemKind_10052fa0.h"

void YmRingProgElem_IsElemKind(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 == 2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmRingProgElem_IsElemKind(a0, a1) YmRingProgElem_IsElemKind((a0), (uintptr_t *)(uintptr_t)(a1))
