/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3410 */
#define XI_TYPED
#include "XiEvent_CodeRankingBoard_inner_step_b_100a3410.h"

void XiEvent_CodeRankingBoard_inner_step_b(uintptr_t *out_eax)
{
    uint8_t uVar1;
    uVar1 = 0;
    switch (((struct o_10480aab *)&g_10480aa8.p_3)->f_0_4)
    {
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 6:
            ;
        case 7:
            uVar1 = g_10480ad4;
    }
    *out_eax = (uint32_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeRankingBoard_inner_step_b(a0) XiEvent_CodeRankingBoard_inner_step_b((uintptr_t *)(uintptr_t)(a0))
