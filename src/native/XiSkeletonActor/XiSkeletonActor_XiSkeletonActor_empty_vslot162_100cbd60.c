/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cbd60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_empty_vslot162_100cbd60.h"

void XiSkeletonActor_XiSkeletonActor_empty_vslot162(struct o_100cbd60_0 *self, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x8d4, 0x119c))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8d4, 0x119c));
        goto L_100cbd84;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8d4, 0x119c));
    if (self->f_8e8 == 1u)
    {
        XI_CALL_AT(-4, (uintptr_t)c_100cbde0, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    }
    self->f_8e8 = (uint8_t)0u;
    return;
L_100cbd84:;
    reg_eax = XI_CALL_AT(0, (uintptr_t)c_100cbde0, 0x7u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)in_edx, 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_empty_vslot162(a0, a1, a2) (XI_SP(a2) XiSkeletonActor_XiSkeletonActor_empty_vslot162((struct o_100cbd60_0 *)(uintptr_t)(a0), (a1)))
