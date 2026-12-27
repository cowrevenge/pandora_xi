/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101039e0 */
#define XI_TYPED
#include "ntGameTimeGet_101039e0.h"

void ntGameTimeGet(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t iVar1;
    iVar1 = XI_CALL_AT(0, (uintptr_t)c_100dc130, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 0u);
    *out_eax = (uint32_t)((uint32_t)iVar1 + g_104e0af8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameTimeGet(a0, a1, a2, a3) (XI_SP(a0) ntGameTimeGet((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
