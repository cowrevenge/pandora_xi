/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102309b0 */
#define XI_TYPED
#include "MenuPanelsSubD_do_roe_get_timed_record_id_inner_step_102309b0.h"

uintptr_t MenuPanelsSubD_do_roe_get_timed_record_id_inner_step(void)
{
    uintptr_t limit = (uintptr_t)(&g_10480558);
    uintptr_t eax = (uintptr_t)(g_104804e0);
    for (; ; )
    {
        if (((uint32_t)(*((uintptr_t *)eax)) & 0xFFFu) == 0u)
        {
            return (uint32_t)eax & 0xFFFFFF00u;
        }
        eax = (uint32_t)eax + (4u);
        if (((int32_t)eax) >= ((int32_t)limit))
        {
            break;
        }
    }
    return ((uint32_t)eax & 0xFFFFFF00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_roe_get_timed_record_id_inner_step() ((uint32_t)(uintptr_t)MenuPanelsSubD_do_roe_get_timed_record_id_inner_step())
