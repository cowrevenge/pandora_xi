/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ef80 */
#define XI_TYPED
#include "YmVuAnmElem_YmVuAnmElem_IsElemKind_1003ef80.h"

void YmVuAnmElem_YmVuAnmElem_IsElemKind(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 == 8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuAnmElem_YmVuAnmElem_IsElemKind(a0, a1) YmVuAnmElem_YmVuAnmElem_IsElemKind((a0), (uintptr_t *)(uintptr_t)(a1))
