/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272a00 */
#define XI_TYPED
#include "StAvatar_InitEntriesFromTables_inner_step_10272a00.h"

void StAvatar_InitEntriesFromTables_inner_step(uint32_t param_1)
{
    if (param_1 == (-1))
    {
        g_1099b13c.f_2c = (uint32_t)(g_1099b13c.f_2c ^ 1);
        return;
    }
    g_1099b13c.f_2c = (uint32_t)(param_1 != 0);
    return;
}
