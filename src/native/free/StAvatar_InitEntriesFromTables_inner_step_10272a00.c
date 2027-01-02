/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272a00 */
#define XI_TYPED
#include "StAvatar_InitEntriesFromTables_inner_step_10272a00.h"

void StAvatar_InitEntriesFromTables_inner_step(uint32_t param_1)
{
    if (param_1 == (-1))
    {
        ((struct o_1099b168 *)&g_1099b13c.a_2c[0])->f_0_4 = (uint32_t)((uint32_t)((struct o_1099b168 *)&g_1099b13c.a_2c[0])->f_0_4 ^ 1);
        return;
    }
    ((struct o_1099b168 *)&g_1099b13c.a_2c[0])->f_0_4 = (uint32_t)(param_1 != 0);
    return;
}
