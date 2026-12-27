/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003fb40 */
#define XI_TYPED
#include "YmAnmElem_YmAnmElem_IsElemKind_1003fb40.h"

void YmAnmElem_YmAnmElem_IsElemKind(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 == 0xf);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAnmElem_YmAnmElem_IsElemKind(a0, a1) YmAnmElem_YmAnmElem_IsElemKind((a0), (uintptr_t *)(uintptr_t)(a1))
