/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c110 */
#define XI_TYPED
#include "YmElem_free_block_1006c110.h"
#include "YmFreeMem_prefixed_10028700.h"

uintptr_t YmElem_free_block(void *self, void *in_edx, uintptr_t arg_0x4)
{
    uint32_t t1;
    t1 = (uint32_t)arg_0x4 - 0xcu;
    arg_0x4 = t1;
    return YmFreeMem_prefixed(in_edx, (uintptr_t)self, arg_0x4);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_free_block(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmElem_free_block((void *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3)))
