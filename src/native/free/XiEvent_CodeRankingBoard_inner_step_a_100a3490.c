/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeRankingBoard_inner_step_a_100a3490.h"

uint32_t XiEvent_CodeRankingBoard_inner_step_a()
{
uint32_t al = 0u;
    uint32_t cl = (XI_GLOBAL(uint32_t, 0x10480AAAu));

    if (cl == 2u)
    {
        al = (XI_GLOBAL(uint32_t, 0x10480AABu));

        if (al == 0u || al >= 8u)
        {
            al = 0u;
        }
    }

    return al;
    return 0u;
}
