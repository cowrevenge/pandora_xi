/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031de33 */
#define XI_TYPED
#include "free_cintrindisp1_fragment_1031de33_1031de33.h"

uintptr_t free_cintrindisp1_fragment_1031de33(void *self, uintptr_t in_eax, uint8_t *in_ebp, uintptr_t in_edx)
{
    in_ebp[-712] = (uint8_t)(in_ebp[-712] & 0xfeu);
    return XI_CALL((uintptr_t)c_1031de3a, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)in_eax, (uintptr_t)self, (uintptr_t)in_edx);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_cintrindisp1_fragment_1031de33(a0, a1, a2, a3) ((uint32_t)(uintptr_t)free_cintrindisp1_fragment_1031de33((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
