/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ba60 */
#define XI_TYPED
#include "XiZone_IsReadingExtData_1018ba60.h"
#include "XiDoorActor_apply_door_state_read_members_helper_10178780.h"

void XiZone_IsReadingExtData(uintptr_t in_eax, uintptr_t *out_edx)
{
    void pnx_tail_10178780_1018ba60(uintptr_t, uintptr_t, uintptr_t);
    pnx_tail_10178780_1018ba60((uintptr_t)((struct o_10178780_0 *)g_10631f24), (uintptr_t)(in_eax), (uintptr_t)(0u));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_IsReadingExtData(a0, a1) XiZone_IsReadingExtData((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
