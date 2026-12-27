/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc320 */
#define XI_TYPED
#include "YkCommon_IsNotD3_101cc320.h"

void YkCommon_IsNotD3(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(param_1 != 0xd3)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_IsNotD3(a0, a1) YkCommon_IsNotD3((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
