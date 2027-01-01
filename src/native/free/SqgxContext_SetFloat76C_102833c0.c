/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102833c0 */
#define XI_TYPED
#include "SqgxContext_SetFloat76C_102833c0.h"

void SqgxContext_SetFloat76C(uint32_t param_1)
{
    double d1;
    d1 = (double)xi_as_f32(param_1);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_76c = (float)((float)d1);
    g_109a2720 = 1u;
    return;
}
