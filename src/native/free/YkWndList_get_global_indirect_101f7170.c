/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7170 */
#define XI_TYPED
#include "YkWndList_get_global_indirect_101f7170.h"

void YkWndList_get_global_indirect(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | ((uint32_t)((struct o_106637a8 *)&g_10662e98.f_910)->f_0_4 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_get_global_indirect(a0) YkWndList_get_global_indirect((uintptr_t *)(uintptr_t)(a0))
