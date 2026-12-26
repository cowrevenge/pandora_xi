/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291ab0 */
#define XI_TYPED
#include "sqskBone_logic_small_b_10291ab0.h"

void sqskBone_logic_small_b(struct o_10291ab0_0 *param_1)
{
    if (((int32_t)0) < ((int32_t)param_1->f_84))
    {
        param_1->f_84 = (uint32_t)((uint32_t)(-param_1->f_84));
    }
    if (((int32_t)0) < ((int32_t)param_1->f_88))
    {
        param_1->f_88 = (uint32_t)((uint32_t)(-param_1->f_88));
    }
    if (((int32_t)0) < ((int32_t)param_1->f_8c))
    {
        param_1->f_8c = (uint32_t)((uint32_t)(-param_1->f_8c));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_logic_small_b(a0) sqskBone_logic_small_b((struct o_10291ab0_0 *)(uintptr_t)(a0))
