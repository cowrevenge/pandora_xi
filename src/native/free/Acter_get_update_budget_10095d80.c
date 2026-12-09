/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_get_update_budget_10095d80.h"

uint32_t Acter_get_update_budget()
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x10482f44u)) == 0u) goto L_10095d8f;
    return 0x82u;
L_10095d8f: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1035af30u)) >= 1)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1035af30u));
    }
    else
    {
        eax = 1u;
    }
    return eax;
    return eax;
}
