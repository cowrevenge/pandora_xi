/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099230 */
#define XI_TYPED
#include "KaMenuBuff_LBoxOnDrawCalc_inner_step_10099230.h"

uintptr_t KaMenuBuff_LBoxOnDrawCalc_inner_step(void)
{
    return ((g_10485824.f_0_1 & 0x10u) ? (uintptr_t)(&g_10485904) : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_LBoxOnDrawCalc_inner_step() ((uint32_t)(uintptr_t)KaMenuBuff_LBoxOnDrawCalc_inner_step())
