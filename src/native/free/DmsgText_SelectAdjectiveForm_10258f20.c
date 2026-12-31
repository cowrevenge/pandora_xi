/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258f20 */
#define XI_TYPED
#include "DmsgText_SelectAdjectiveForm_10258f20.h"

void DmsgText_SelectAdjectiveForm(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    if (param_2 == 0)
    {
        if (param_1 == 0)
        {
            if ((param_3 == 0) || (param_3 == 2))
            {
                *out_eax = (uintptr_t)(&g_1038a278);
                return;
            }
        }
        else
        {
            if (param_1 == 1)
            {
                if ((param_3 == 0) || (param_3 == 2))
                {
                    *out_eax = (uintptr_t)(&g_1038a27c);
                    return;
                }
            }
            else
            {
                if (param_1 == 2)
                {
                    if (param_3 != 0)
                    {
                        if (param_3 == 1)
                        {
                            *out_eax = (uintptr_t)(&g_1038a280);
                            return;
                        }
                        if (param_3 != 2)
                        {
                            *out_eax = (uintptr_t)(&g_103d3c84);
                            return;
                        }
                    }
                    *out_eax = (uintptr_t)(&g_1038a284);
                    return;
                }
            }
        }
    }
    *out_eax = (uintptr_t)(&g_103d3c84);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_SelectAdjectiveForm(a0, a1, a2, a3) DmsgText_SelectAdjectiveForm((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
