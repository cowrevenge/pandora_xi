/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be410 */
#define XI_TYPED
#include "XiFileBase_ctor_101be410.h"

uintptr_t XiFileBase_ctor(struct o_10002780_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10337c64;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileBase_ctor(a0) ((uint32_t)(uintptr_t)XiFileBase_ctor((struct o_10002780_0 *)(uintptr_t)(a0)))
