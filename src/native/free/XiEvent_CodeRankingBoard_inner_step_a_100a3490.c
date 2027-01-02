/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3490 */
#define XI_TYPED
#include "XiEvent_CodeRankingBoard_inner_step_a_100a3490.h"

uint32_t XiEvent_CodeRankingBoard_inner_step_a(void)
{
    uint32_t al = 0u;
    uint32_t cl = *((uint8_t *)&g_10480aa8.p_2);
    if (cl == 2u)
    {
        al = ((struct o_10480aab *)&g_10480aa8.p_3)->f_0_1;
        if ((al == 0u) || (al >= 8u))
        {
            al = 0u;
        }
    }
    return al;
    return 0u;
}
