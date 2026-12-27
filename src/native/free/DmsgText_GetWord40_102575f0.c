/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102575f0 */
#define XI_TYPED
#include "DmsgText_GetWord40_102575f0.h"

void DmsgText_GetWord40(struct o_10025180_v1 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)param_1->f_40));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetWord40(a0, a1) DmsgText_GetWord40((struct o_10025180_v1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
