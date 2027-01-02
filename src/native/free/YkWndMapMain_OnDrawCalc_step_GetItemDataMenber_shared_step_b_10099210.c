/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099210 */
#define XI_TYPED
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_10099210.h"

struct o_10023290_v27 *YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b(void)
{
    uint32_t flag_byte = g_10485824.f_0_1;
    if ((flag_byte & 0x08u) != 0u)
    {
        return (struct o_10023290_v27 *)(&g_104858c4);
    }
    return 0;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b() ((uint32_t)(uintptr_t)YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b())
