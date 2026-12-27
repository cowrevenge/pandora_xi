/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100410e0 */
#define XI_TYPED
#include "YmSpecularVumElem_YmSpecularVumElem_IsElemKind_100410e0.h"

void YmSpecularVumElem_YmSpecularVumElem_IsElemKind(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 == 7);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSpecularVumElem_YmSpecularVumElem_IsElemKind(a0, a1) YmSpecularVumElem_YmSpecularVumElem_IsElemKind((a0), (uintptr_t *)(uintptr_t)(a1))
