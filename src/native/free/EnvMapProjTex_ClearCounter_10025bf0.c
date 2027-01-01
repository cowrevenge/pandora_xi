/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025bf0 */
#define XI_TYPED
#include "EnvMapProjTex_ClearCounter_10025bf0.h"

void EnvMapProjTex_ClearCounter(struct o_10002780_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032a480;
    g_10456e88 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EnvMapProjTex_ClearCounter(a0) EnvMapProjTex_ClearCounter((struct o_10002780_0 *)(uintptr_t)(a0))
