/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a3f0 */
#define XI_TYPED
#include "search_menu_column_width_get_1020a3f0.h"

uint32_t search_menu_column_width_get(uint32_t param_1)
{
    uint8_t *addr = &g_10385970[(int32_t)param_1];
    return (param_1 & 0xFFFFFF00u) | ((uint32_t)(*addr));
    return 0u;
}
