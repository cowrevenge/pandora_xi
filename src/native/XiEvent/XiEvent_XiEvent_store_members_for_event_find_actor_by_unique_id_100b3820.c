/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b3820 */
#define XI_TYPED
#include "XiEvent_XiEvent_store_members_for_event_find_actor_by_unique_id_100b3820.h"

void XiEvent_XiEvent_store_members_for_event_find_actor_by_unique_id(struct o_100b3820_0 *param_1, uintptr_t *out_eax)
{
    param_1->f_224 = (uint16_t)0xff;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_store_members_for_event_find_actor_by_unique_id(a0, a1) XiEvent_XiEvent_store_members_for_event_find_actor_by_unique_id((struct o_100b3820_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
