/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087910 */
#define XI_TYPED
#include "recv_0x075_battlefield_inner_step_d_10087910.h"

uint32_t recv_0x075_battlefield_inner_step_d(uintptr_t eax_in)
{
    uint32_t a = g_10480824.f_0_1;
    g_10480824.f_0_1 = (uint8_t)((uint8_t)(a & 0xFEu));
    uint32_t b = g_104808a8.f_0_1;
    uint32_t low = (b | 1u) & 0xFFu;
    g_104808a8.f_0_1 = (uint8_t)((uint8_t)low);
    return ((uint32_t)eax_in & 0xFFFFFF00u) | low;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x075_battlefield_inner_step_d(a0) recv_0x075_battlefield_inner_step_d((uintptr_t)(uintptr_t)(a0))
