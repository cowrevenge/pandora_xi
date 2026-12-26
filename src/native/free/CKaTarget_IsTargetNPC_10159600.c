/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159600 */
#define XI_TYPED
#include "CKaTarget_IsTargetNPC_10159600.h"

uintptr_t CKaTarget_IsTargetNPC(struct o_10159600_0 *self, uintptr_t arg1, uint32_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    if (self->f_8 != 0)
    {
        eax = self->f_8;
        goto L_1015960c;
    }
    eax = self->f_8;
    return (uint32_t)eax & 0xffffff00u;
L_1015960c:;
    if (eax != arg1)
    {
        goto L_10159619;
    }
    return (uint32_t)eax & 0xffffff00u;
L_10159619:;
    if (((((struct o_10159600_1 *)arg1)->f_1d0 >> 8u) & 4u) != 0u)
    {
        edx = ((struct o_10159600_1 *)arg1)->f_1d0;
        goto L_10159629;
    }
    edx = ((struct o_10159600_1 *)arg1)->f_1d0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10159629:;
    *out_edx = edx;
    return ((((struct o_10159600_1 *)eax)->f_1d0 >> 0xau) & 0xffffff00u) | ((((struct o_10159600_1 *)eax)->f_1d0 >> 0xau) & 1u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_IsTargetNPC(a0, a1, a2) ((uint32_t)(uintptr_t)CKaTarget_IsTargetNPC((struct o_10159600_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
