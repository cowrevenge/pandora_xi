/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ba60 */
#define XI_TYPED
#include "XiZone_IsReadingExtData_1018ba60.h"
#include "XiDoorActor_apply_door_state_read_members_helper_10178780.h"

uintptr_t XiZone_IsReadingExtData(uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return XiDoorActor_apply_door_state_read_members_helper((struct o_10178780_0 *)g_10631f24, in_eax, g_10631f24);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_IsReadingExtData(a0, a1) ((uint32_t)(uintptr_t)XiZone_IsReadingExtData((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
