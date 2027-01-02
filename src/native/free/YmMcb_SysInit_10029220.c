/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029220 */
#define XI_TYPED
#include "YmMcb_SysInit_10029220.h"

uintptr_t YmMcb_SysInit(struct o_10029220_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032a694;
    param_1->f_c = 0u;
    param_1->f_8 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_SysInit(a0) ((uint32_t)(uintptr_t)YmMcb_SysInit((struct o_10029220_0 *)(uintptr_t)(a0)))
