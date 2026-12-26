/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298a40 */
#define XI_TYPED
#include "SqimImage_global_state_small_10298a40.h"

uint32_t SqimImage_global_state_small(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
    *out_eax = ((*out_eax) & 0xFFFFFF00u) | ((uint8_t)param_1);
    *out_ecx = ((*out_ecx) & 0xFFFFFF00u) | ((uint8_t)param_2);
    g_109a282d = (uint8_t)((uint8_t)param_1);
    g_109a282c = (uint8_t)((uint8_t)param_2);
    return *out_eax;
    return 0u;
}
