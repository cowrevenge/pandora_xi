/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0b10 */
#define XI_TYPED
#include "recv_0x05A_motionmes_shared_step_100a0b10.h"

uint32_t recv_0x05A_motionmes_shared_step(uint32_t param)
{
    uint32_t index = param & 0xFFFFu;
    uint16_t *addr = &g_1035b880[(int32_t)index];
    return (uint32_t)((uint32_t)((uint32_t)((int32_t)((int16_t)(*addr)))));
    return 0u;
}
