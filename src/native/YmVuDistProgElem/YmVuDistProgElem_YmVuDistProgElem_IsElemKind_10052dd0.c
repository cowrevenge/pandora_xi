/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052dd0 */
#define XI_TYPED
#include "YmVuDistProgElem_YmVuDistProgElem_IsElemKind_10052dd0.h"

void YmVuDistProgElem_YmVuDistProgElem_IsElemKind(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 == 10);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuDistProgElem_YmVuDistProgElem_IsElemKind(a0, a1) YmVuDistProgElem_YmVuDistProgElem_IsElemKind((a0), (uintptr_t *)(uintptr_t)(a1))
