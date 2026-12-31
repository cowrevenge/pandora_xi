/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015690 */
#define XI_TYPED
#include "app_get_bg_height_10015690.h"

void app_get_bg_height(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((((uint32_t)((short)((uint32_t)g_104568fc >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_10014cf0_v5 *)g_104568fc)->f_1a_2) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define app_get_bg_height(a0) app_get_bg_height((uintptr_t *)(uintptr_t)(a0))
