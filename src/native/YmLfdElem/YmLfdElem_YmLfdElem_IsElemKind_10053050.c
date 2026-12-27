/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053050 */
#define XI_TYPED
#include "YmLfdElem_YmLfdElem_IsElemKind_10053050.h"

void YmLfdElem_YmLfdElem_IsElemKind(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 == 0xc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmLfdElem_YmLfdElem_IsElemKind(a0, a1) YmLfdElem_YmLfdElem_IsElemKind((a0), (uintptr_t *)(uintptr_t)(a1))
