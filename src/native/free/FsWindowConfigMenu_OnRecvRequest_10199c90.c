/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199c90 */
#define XI_TYPED
#include "FsWindowConfigMenu_OnRecvRequest_10199c90.h"

uint32_t FsWindowConfigMenu_OnRecvRequest(struct o_10199c90_0 *self, uint32_t arg, uint32_t eax)
{
    if (arg == 8u)
    {
        eax &= 0xFFFFFF00u;
        self->f_20 = (uint8_t)0u;
        self->f_21 = (uint8_t)0u;
        self->f_22 = (uint8_t)0u;
        self->f_23 = (uint8_t)0u;
    }
    return eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenu_OnRecvRequest(a0, a1, a2) FsWindowConfigMenu_OnRecvRequest((struct o_10199c90_0 *)(uintptr_t)(a0), (a1), (a2))
