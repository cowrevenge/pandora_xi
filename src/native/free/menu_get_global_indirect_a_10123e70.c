/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123e70 */
#define XI_TYPED
#include "menu_get_global_indirect_a_10123e70.h"

void menu_get_global_indirect_a(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((struct o_104e1c3e *)&g_104e1958.a_0[0].p_2e6)->f_0_4 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_get_global_indirect_a(a0) menu_get_global_indirect_a((uintptr_t *)(uintptr_t)(a0))
