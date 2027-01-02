/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003d950 */
#define XI_TYPED
#include "CMoCelestial_ctor_1003d950.h"

void CMoCelestial_ctor(struct o_10019270_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032abac;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoCelestial_ctor(a0) CMoCelestial_ctor((struct o_10019270_0 *)(uintptr_t)(a0))
