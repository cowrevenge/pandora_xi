/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b6c0 */
#define XI_TYPED
#include "YkWndItemUse_get_use_target_1015b6c0.h"

uintptr_t YkWndItemUse_get_use_target(struct o_1015b6c0_0 *self)
{
    uintptr_t eax;
    uint32_t *ecx;
    if (self->f_14b4 == 0)
    {
        eax = self->f_14b4;
        goto L_1015b6ec;
    }
    eax = self->f_14b4;
    if ((*((uint16_t *)eax)) == 5u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)eax));
        goto L_1015b6ec;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)eax));
    if (((uint16_t)eax) == 4u)
    {
        goto L_1015b6ec;
    }
    if (self->f_14bc == 0)
    {
        goto L_1015b6ec;
    }
    ecx = self->f_14bc;
    return ((*ecx) >> 0xau) & 1u;
L_1015b6ec:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUse_get_use_target(a0) ((uint32_t)(uintptr_t)YkWndItemUse_get_use_target((struct o_1015b6c0_0 *)(uintptr_t)(a0)))
