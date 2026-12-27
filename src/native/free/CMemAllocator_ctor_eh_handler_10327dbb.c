/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327dbb */
#define XI_TYPED
#include "CMemAllocator_ctor_eh_handler_10327dbb.h"

uintptr_t CMemAllocator_ctor_eh_handler(uint32_t eax, uint32_t edx, uintptr_t *out_eax)
{
    XI_ENTER
    *out_eax = (uintptr_t)(&g_1034c088);
    XI_CALL_AT(4, (uintptr_t)c_10316337, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMemAllocator_ctor_eh_handler(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CMemAllocator_ctor_eh_handler((a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
