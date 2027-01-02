/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3790 */
#define XI_TYPED
#include "Sqgx_IncCounter_102a3790.h"

void Sqgx_IncCounter(void)
{
    uint32_t t1;
    t1 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 = (uint32_t)(t1 + 1u);
    return;
}
