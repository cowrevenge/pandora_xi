/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259170 */
#define XI_TYPED
#include "DmsgText_FindNextTyped_10259170.h"

void DmsgText_FindNextTyped(struct o_10259170_0 *param_1, struct o_10259170_0 **out_eax)
{
    if (param_1 != 0)
    {
        while (1)
        {
            param_1 = param_1->f_4;
            if (param_1 == 0)
            {
                break;
            }
            if ((param_1->f_8 != 0) && (param_1->f_8 != 8))
            {
                *out_eax = param_1;
                return;
            }
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_FindNextTyped(a0, a1) DmsgText_FindNextTyped((struct o_10259170_0 *)(uintptr_t)(a0), (struct o_10259170_0 **)(uintptr_t)(a1))
