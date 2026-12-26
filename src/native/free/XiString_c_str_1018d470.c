/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d470 */
#define XI_TYPED
#include "XiString_c_str_1018d470.h"

void XiString_c_str(struct o_1018d410_1 *param_1, uintptr_t *out_eax)
{
    uintptr_t puVar1;
    puVar1 = (uintptr_t)(&g_103d3c84);
    if (param_1->f_4 != 0)
    {
        puVar1 = param_1->f_0;
    }
    *out_eax = puVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_c_str(a0, a1) XiString_c_str((struct o_1018d410_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
