/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095750 */
#define XI_TYPED
#include "XiAtelBuff_fn_10095750_10095750.h"

uintptr_t XiAtelBuff_fn_10095750(struct o_10084350_v0 *self, uintptr_t arg1)
{
    uintptr_t eax;
    if (arg1 != 0xffu)
    {
        eax = arg1;
    }
    else
    {
        eax = self->f_170;
    }
    if (eax == 0x38u)
    {
        goto L_10095789;
    }
    if (eax == 0x39u)
    {
        goto L_10095789;
    }
    if (eax == 0x3au)
    {
        goto L_10095789;
    }
    if (eax == 0x3bu)
    {
        goto L_10095789;
    }
    if (eax == 0x3cu)
    {
        goto L_10095789;
    }
    if (eax == 0x3du)
    {
        goto L_10095789;
    }
    if (eax == 0x3eu)
    {
        goto L_10095789;
    }
    return (uint32_t)eax & 0xffffff00u;
L_10095789:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_10095750(a0, a1) ((uint32_t)(uintptr_t)XiAtelBuff_fn_10095750((struct o_10084350_v0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
