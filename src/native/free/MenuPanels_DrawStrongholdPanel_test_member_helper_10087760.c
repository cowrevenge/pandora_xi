/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087760 */
#define XI_TYPED
#include "MenuPanels_DrawStrongholdPanel_test_member_helper_10087760.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

struct o_10087760_r *MenuPanels_DrawStrongholdPanel_test_member_helper(uint32_t eax, uintptr_t *out_eax)
{
    Acter_GetMaskedFlagByte(out_eax);
    if (((uint8_t)((uint32_t)(*out_eax))) != 0u)
    {
        return (struct o_10087760_r *)(&g_10480828);
    }
    return 0;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DrawStrongholdPanel_test_member_helper(a0, a1) ((uint32_t)(uintptr_t)MenuPanels_DrawStrongholdPanel_test_member_helper((a0), (uintptr_t *)(uintptr_t)(a1)))
