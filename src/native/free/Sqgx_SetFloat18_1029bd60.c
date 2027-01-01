/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029bd60 */
#define XI_TYPED
#include "Sqgx_SetFloat18_1029bd60.h"

void Sqgx_SetFloat18(uint32_t param_1)
{
    double d1;
    d1 = (double)xi_as_f32(param_1);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_18 = (float)((float)d1);
    return;
}
