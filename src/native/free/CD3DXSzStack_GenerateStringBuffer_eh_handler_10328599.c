/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10328599 */
#define XI_TYPED
#include "CD3DXSzStack_GenerateStringBuffer_eh_handler_10328599.h"

uintptr_t CD3DXSzStack_GenerateStringBuffer_eh_handler(uint32_t eax, uintptr_t *out_eax)
{
    XI_ENTER
    *out_eax = (uintptr_t)(&g_1034c9d8);
    XI_CALL_AT(4, (uintptr_t)c_10316337, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSzStack_GenerateStringBuffer_eh_handler(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) CD3DXSzStack_GenerateStringBuffer_eh_handler((a0), (uintptr_t *)(uintptr_t)(a2))))
