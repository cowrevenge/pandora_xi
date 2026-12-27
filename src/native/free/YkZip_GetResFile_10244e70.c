/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244e70 */
#define XI_TYPED
#include "YkZip_GetResFile_10244e70.h"

void YkZip_GetResFile(struct o_10244e70_0 *param_1)
{
    param_1->f_8->f_84 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_GetResFile(a0) YkZip_GetResFile((struct o_10244e70_0 *)(uintptr_t)(a0))
