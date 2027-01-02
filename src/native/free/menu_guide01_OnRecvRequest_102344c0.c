/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102344c0 */
#define XI_TYPED
#include "menu_guide01_OnRecvRequest_102344c0.h"

void menu_guide01_OnRecvRequest(struct o_102344c0_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    if ((param_2 & 0x800) != 0)
    {
        param_1->f_68_1 = (uint8_t)1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_guide01_OnRecvRequest(a0, a1, a2) menu_guide01_OnRecvRequest((struct o_102344c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
