/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bbb0 */
#define XI_TYPED
#include "XiDateTime_ctor_v_1018bbb0.h"

uintptr_t XiDateTime_ctor_v(struct o_100013c0_t3 *param_1)
{
    param_1->f_0 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_ctor_v(a0) ((uint32_t)(uintptr_t)XiDateTime_ctor_v((struct o_100013c0_t3 *)(uintptr_t)(a0)))
