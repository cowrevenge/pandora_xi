/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b6f0 */
#define XI_TYPED
#include "YkWndItemUse_get_use_count_1015b6f0.h"

uintptr_t YkWndItemUse_get_use_count(struct o_1015b6f0_0 *self)
{
    uintptr_t eax;
    if (self->f_14b4 == 0)
    {
        eax = self->f_14b4;
        goto L_1015b715;
    }
    eax = self->f_14b4;
    if ((*((uint16_t *)eax)) == 5u)
    {
        goto L_1015b709;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)eax));
    if (((uint16_t)eax) != 4u)
    {
        goto L_1015b715;
    }
L_1015b709:;
    return (self->f_151c & 0xffffff00u) | (self->f_151c != 0u);
L_1015b715:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUse_get_use_count(a0) ((uint32_t)(uintptr_t)YkWndItemUse_get_use_count((struct o_1015b6f0_0 *)(uintptr_t)(a0)))
