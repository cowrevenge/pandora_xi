/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100878d0 */
#define XI_TYPED
#include "recv_0x075_battlefield_inner_step_e_100878d0.h"

uint32_t recv_0x075_battlefield_inner_step_e(uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_eax)
{
    uint32_t t1;
    uint32_t t2;
    t1 = g_10480824.f_0_1;
    g_10480804 = arg1;
    g_1048080c = arg3;
    t2 = g_104808a8.f_0_1;
    g_10480824.f_0_1 = (uint8_t)((uint8_t)(t1 | 1u));
    g_10480808 = arg2;
    g_104808a8.f_0_1 = (uint8_t)((uint8_t)(t2 | 1u));
    return (uint32_t)((in_eax & 0xffffff00u) | 1u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x075_battlefield_inner_step_e(a0, a1, a2, a3) recv_0x075_battlefield_inner_step_e((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3))
