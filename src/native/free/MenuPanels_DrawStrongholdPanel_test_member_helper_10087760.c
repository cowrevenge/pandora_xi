/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawStrongholdPanel_test_member_helper_10087760.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uint32_t MenuPanels_DrawStrongholdPanel_test_member_helper(uint32_t eax, uint32_t in_eax)
{
    uint32_t pnx_callee_eax = 0u;
(Acter_GetMaskedFlagByte(eax, &pnx_callee_eax), 0u);

    /* neg al sets CF iff the original al was nonzero.
       sbb eax, eax then makes eax either 0 or 0xFFFFFFFF.
       and eax, 0x10480828 yields 0 or 0x10480828. */
    if ((uint8_t)in_eax != 0u)
    {
        return 0x10480828u;
    }

    return 0u;
    return 0u;
}
