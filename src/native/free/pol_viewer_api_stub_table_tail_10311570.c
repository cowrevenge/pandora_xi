/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311570 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "pol_viewer_api_stub_table_tail_10311570.h"

uintptr_t pol_viewer_api_stub_table_tail(void *self, uint32_t in_cf, uintptr_t in_eax, uint32_t in_edx)
{
    uint32_t t1;
    t1 = *((uint8_t *)in_eax);
    *(uint8_t *)(r_10456a2c + (((uint32_t)(uintptr_t)self)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)(((uint8_t)((uint32_t)in_eax >> 8u)) + (*(uint8_t *)(r_10456a2c + (((uint32_t)(uintptr_t)self)) * XI_BY(1, 5)))));
    return XI_CALL((uintptr_t)(*(uint32_t *)XI_NARROW((intptr_t)(int32_t)(((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)((in_cf + t1) + ((uint8_t)in_eax)))) + 4816)), 0x17u, (uintptr_t)(((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)((in_cf + t1) + ((uint8_t)in_eax)))), (uintptr_t)self, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_stub_table_tail(a0, a1, a2, a3) ((uint32_t)(uintptr_t)pol_viewer_api_stub_table_tail((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3)))
