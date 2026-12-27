/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019270 */
#define XI_TYPED
#include "CXiTimer_ctor_alt_10019270.h"

void CXiTimer_ctor_alt(struct o_10019270_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032a08c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimer_ctor_alt(a0) CXiTimer_ctor_alt((struct o_10019270_0 *)(uintptr_t)(a0))
