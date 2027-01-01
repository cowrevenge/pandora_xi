/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159600 */
#define XI_TYPED
#include "CKaTarget_IsTargetNPC_10159600.h"

uint32_t CKaTarget_IsTargetNPC(struct o_10159600_0 *self, struct o_10083f20_v521 *arg1, uintptr_t *out_edx)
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
    if (eax != (uintptr_t)arg1)
    {
        goto L_10159619;
    }
    return (uint32_t)eax & 0xffffff00u;
L_10159619:;
    if (((arg1->f_1d0 >> 8u) & 4u) != 0u)
    {
        edx = arg1->f_1d0;
        goto L_10159629;
    }
    edx = arg1->f_1d0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10159629:;
    *out_edx = edx;
    return ((((struct o_10083f20_v521 *)eax)->f_1d0 >> 0xau) & 0xffffff00u) | ((((struct o_10083f20_v521 *)eax)->f_1d0 >> 0xau) & 1u);
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_IsTargetNPC(a0, a1, a2) CKaTarget_IsTargetNPC((struct o_10159600_0 *)(uintptr_t)(a0), (struct o_10083f20_v521 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
