/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258000 */
#define XI_TYPED
#include "DmsgText_IsTypeOne_10258000.h"

void DmsgText_IsTypeOne(struct o_10155040_v3 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->a_0[0].f_0_1 == '\x01')));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_IsTypeOne(a0, a1) DmsgText_IsTypeOne((struct o_10155040_v3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
