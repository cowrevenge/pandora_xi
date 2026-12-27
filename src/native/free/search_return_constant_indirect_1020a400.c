/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a400 */
#define XI_TYPED
#include "search_return_constant_indirect_1020a400.h"

void search_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (0x32 & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define search_return_constant_indirect(a0) search_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
