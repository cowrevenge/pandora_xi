/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100163a0 */
#define XI_TYPED
#include "App_set_global_indirect_100163a0.h"

uint32_t App_set_global_indirect(uint32_t param, uint32_t in_eax)
{
    g_104569c4.f_0_1 = (uint8_t)((uint8_t)param);
    return (in_eax & 0xFFFFFF00u) | ((uint32_t)((uint8_t)param));
    return 0u;
}
