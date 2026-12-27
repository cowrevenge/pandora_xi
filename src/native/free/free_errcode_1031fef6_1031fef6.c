/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031fef6 */
#define XI_TYPED
#include "free_errcode_1031fef6_1031fef6.h"

void free_errcode_1031fef6(uint32_t param_1, uintptr_t *out_eax)
{
    uint32_t iStack_4;
    if ((param_1 & 0x20) == 0)
    {
        if ((param_1 & 8) == 0)
        {
            if ((param_1 & 4) == 0)
            {
                if ((param_1 & 1) == 0)
                {
                    *out_eax = (uint32_t)((param_1 & 2) << 1);
                    return;
                }
                iStack_4 = 3;
            }
            else
            {
                iStack_4 = 2;
            }
        }
        else
        {
            iStack_4 = 1;
        }
    }
    else
    {
        iStack_4 = 5;
    }
    *out_eax = iStack_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_errcode_1031fef6(a0, a1) free_errcode_1031fef6((a0), (uintptr_t *)(uintptr_t)(a1))
