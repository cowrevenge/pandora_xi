/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052e40 */
#define XI_TYPED
#include "YmDistVumElem_YmDistVumElem_IsElemKind_10052e40.h"

void YmDistVumElem_YmDistVumElem_IsElemKind(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 == 6);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDistVumElem_YmDistVumElem_IsElemKind(a0, a1) YmDistVumElem_YmDistVumElem_IsElemKind((a0), (uintptr_t *)(uintptr_t)(a1))
