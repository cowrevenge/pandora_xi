/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d0f0 */
#define XI_TYPED
#include "swap_bytes_u16_1000d0f0.h"

uint32_t swap_bytes_u16(uint32_t param)
{
    uint32_t ecx = param;
    uint32_t eax = (uint32_t)(((int32_t)param) >> 8);
    ecx <<= 8;
    return eax | ecx;
    return eax;
}
