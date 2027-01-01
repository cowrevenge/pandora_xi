/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ddf90 */
#define XI_TYPED
#include "YkWndBazarBuyCtrl_ctor_101ddf90.h"

uintptr_t YkWndBazarBuyCtrl_ctor(struct o_101ddf90_0 *param_1)
{
    param_1->f_c = (uint8_t)0u;
    param_1->f_0 = (uintptr_t)c_10338ea4;
    param_1->f_8 = 0u;
    param_1->f_d = (uint8_t)0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarBuyCtrl_ctor(a0) ((uint32_t)(uintptr_t)YkWndBazarBuyCtrl_ctor((struct o_101ddf90_0 *)(uintptr_t)(a0)))
