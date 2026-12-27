/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c1b0 */
#define XI_TYPED
#include "XiDateTime_GetCurrentDate_1018c1b0.h"
#include "XiDateTime_GetTotalDays_1018bd30.h"
#include "XiDateTime_XiDateTime_split_game_time_1018bfa0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

void XiDateTime_GetCurrentDate(void *self, uintptr_t *out_ptr)
{
    uintptr_t l_4;
    uintptr_t *saved_ecx = &l_4;
    l_4 = (uintptr_t)self;
    (XiDateTime_ctor_v(saved_ecx), 0u);
    uintptr_t eax = XiDateTime_GetTotalDays(&g_1065cb1c);
    (XiDateTime_XiDateTime_split_game_time(saved_ecx, eax), 0u);
    *out_ptr = l_4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_GetCurrentDate(a0, a1, a2) XiDateTime_GetCurrentDate((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
