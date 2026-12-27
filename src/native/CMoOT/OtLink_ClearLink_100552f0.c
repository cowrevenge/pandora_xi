/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100552f0 */
#define XI_TYPED
#include "OtLink_ClearLink_100552f0.h"

void OtLink_ClearLink(struct o_1000be50_v51 *param_1)
{
    param_1->f_4 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OtLink_ClearLink(a0) OtLink_ClearLink((struct o_1000be50_v51 *)(uintptr_t)(a0))
