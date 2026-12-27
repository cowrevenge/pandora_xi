/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087130 */
#define XI_TYPED
#include "get_do_GetItemDataMenber_wrapper_a_inner_step_10087130.h"
#include "event_touch_globals_indirect_10087150.h"
#include "event_touch_globals_indirect_a_10087170.h"
#include "quest_window_update_buttons_touch_globals_helper_10087160.h"

void get_do_GetItemDataMenber_wrapper_a_inner_step(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = (event_touch_globals_indirect(out_eax), (uint32_t)(*out_eax));
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    cVar1 = quest_window_update_buttons_touch_globals_helper();
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    cVar1 = event_touch_globals_indirect_a();
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(cVar1 != '\0')) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_GetItemDataMenber_wrapper_a_inner_step(a0, a1, a2) get_do_GetItemDataMenber_wrapper_a_inner_step((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
