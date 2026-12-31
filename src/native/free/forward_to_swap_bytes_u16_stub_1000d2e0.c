/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d2e0 */
#define XI_TYPED
#include "forward_to_swap_bytes_u16_stub_1000d2e0.h"
#include "swap_bytes_u16_1000d0f0.h"

uint32_t forward_to_swap_bytes_u16_stub(uint32_t param)
{
    return swap_bytes_u16((uint32_t)((int32_t)((int16_t)param)));
    return 0u;
}
