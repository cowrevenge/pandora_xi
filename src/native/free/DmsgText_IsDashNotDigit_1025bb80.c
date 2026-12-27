/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025bb80 */
#define XI_TYPED
#include "DmsgText_IsDashNotDigit_1025bb80.h"

void DmsgText_IsDashNotDigit(struct o_100eb1b0_v3 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_0 != '-')
    {
        *out_eax = 0;
        return;
    }
    if ((param_1->f_1 < '0') || ('8' < param_1->f_1))
    {
        *out_eax = 1;
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_IsDashNotDigit(a0, a1) DmsgText_IsDashNotDigit((struct o_100eb1b0_v3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
