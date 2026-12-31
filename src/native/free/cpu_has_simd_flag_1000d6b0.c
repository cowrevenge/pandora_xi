/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d6b0 */
#define XI_TYPED
#include "cpu_has_simd_flag_1000d6b0.h"

uint32_t cpu_has_simd_flag(void)
{
    uintptr_t p = g_104566e8;
    return ((uint32_t)p & 0xFFFFFF00u) | ((uint32_t)((uint8_t)((struct o_1000bb90_v17 *)p)->f_c_1));
    return 0u;
}
