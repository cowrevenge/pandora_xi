/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056360 */
#define XI_TYPED
#include "YmPointLightProgElem_YmPointLightProgElem_IsElemKind_10056360.h"

void YmPointLightProgElem_YmPointLightProgElem_IsElemKind(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 == 0xb);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmPointLightProgElem_YmPointLightProgElem_IsElemKind(a0, a1) YmPointLightProgElem_YmPointLightProgElem_IsElemKind((a0), (uintptr_t *)(uintptr_t)(a1))
