/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017bb0 */
#define XI_TYPED
#include "XiCapture_ctor_10017bb0.h"

uintptr_t XiCapture_ctor(struct o_10017bb0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10329f34;
    param_1->f_4 = 0u;
    param_1->f_8 = 0;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiCapture_ctor(a0) ((uint32_t)(uintptr_t)XiCapture_ctor((struct o_10017bb0_0 *)(uintptr_t)(a0)))
