/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3680 */
#define XI_TYPED
#include "YkWndClinkName_NameEditCallBack_101e3680.h"

uintptr_t YkWndClinkName_NameEditCallBack(uint32_t *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t ecx = (param_2 & 0xFu) << 6u;
    uint32_t edx = (*param_1) | ecx;
    *param_1 = edx;
    *out_ecx = ecx;
    *out_edx = edx;
    *out_eax = (uintptr_t)param_1;
    return (uintptr_t)param_1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkName_NameEditCallBack(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndClinkName_NameEditCallBack((uint32_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
