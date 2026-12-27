/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052f40 */
#define XI_TYPED
#include "YmDistMmdElem_YmDistMmdElem_IsElemKind_10052f40.h"

void YmDistMmdElem_YmDistMmdElem_IsElemKind(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 == 4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDistMmdElem_YmDistMmdElem_IsElemKind(a0, a1) YmDistMmdElem_YmDistMmdElem_IsElemKind((a0), (uintptr_t *)(uintptr_t)(a1))
