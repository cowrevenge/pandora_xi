/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b070 */
#define XI_TYPED
#include "YNCallBack_table_lookup_indirect_1022b070.h"

uint32_t YNCallBack_table_lookup_indirect(uint32_t param_1, uint32_t eax)
{
    uint16_t *addr = &g_106671e0.a_0[(int32_t)param_1];
    uint16_t val = *addr;
    return (param_1 & 0xFFFF0000u) | ((uint32_t)val);
    return eax;
}
