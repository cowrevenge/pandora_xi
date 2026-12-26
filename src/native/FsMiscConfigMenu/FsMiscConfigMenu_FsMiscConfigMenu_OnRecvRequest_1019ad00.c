/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ad00 */
#define XI_TYPED
#include "FsMiscConfigMenu_FsMiscConfigMenu_OnRecvRequest_1019ad00.h"

uint32_t FsMiscConfigMenu_FsMiscConfigMenu_OnRecvRequest(struct x_FsMiscConfigMenu *self, uint32_t arg, uint32_t eax, uint32_t *out_eax, uint32_t *out_edx)
{
    if (arg == 8u)
    {
        eax &= 0xFFFFFF00u;
        *out_eax = eax;
        self->f_20 = (uint8_t)0u;
        self->f_21 = (uint8_t)0u;
    }
    *out_edx = *out_edx;
    return eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMiscConfigMenu_FsMiscConfigMenu_OnRecvRequest(a0, a1, a2, a3, a4) FsMiscConfigMenu_FsMiscConfigMenu_OnRecvRequest((struct x_FsMiscConfigMenu *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
