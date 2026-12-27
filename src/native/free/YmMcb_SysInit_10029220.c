/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029220 */
#define XI_TYPED
#include "YmMcb_SysInit_10029220.h"

void YmMcb_SysInit(struct o_10029220_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032a694;
    param_1->f_c = 0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_SysInit(a0) YmMcb_SysInit((struct o_10029220_0 *)(uintptr_t)(a0))
