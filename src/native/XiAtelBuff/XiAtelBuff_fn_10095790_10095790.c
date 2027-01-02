/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095790 */
#define XI_TYPED
#include "XiAtelBuff_fn_10095790_10095790.h"

uintptr_t XiAtelBuff_fn_10095790(struct o_10084350_v0 *self, uintptr_t arg1)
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
    if (eax == 0x3fu)
    {
        goto L_1009580f;
    }
    if (eax == 0x40u)
    {
        goto L_1009580f;
    }
    if (eax == 0x41u)
    {
        goto L_1009580f;
    }
    if (eax == 0x42u)
    {
        goto L_1009580f;
    }
    if (eax == 0x43u)
    {
        goto L_1009580f;
    }
    if (eax == 0x44u)
    {
        goto L_1009580f;
    }
    if (eax == 0x45u)
    {
        goto L_1009580f;
    }
    if (eax == 0x46u)
    {
        goto L_1009580f;
    }
    if (eax == 0x47u)
    {
        goto L_1009580f;
    }
    if (eax == 0x48u)
    {
        goto L_1009580f;
    }
    if (eax == 0x49u)
    {
        goto L_1009580f;
    }
    if (eax == 0x4au)
    {
        goto L_1009580f;
    }
    if (eax == 0x4bu)
    {
        goto L_1009580f;
    }
    if (eax == 0x4cu)
    {
        goto L_1009580f;
    }
    if (eax == 0x4du)
    {
        goto L_1009580f;
    }
    if (eax == 0x4eu)
    {
        goto L_1009580f;
    }
    if (eax == 0x4fu)
    {
        goto L_1009580f;
    }
    if (eax == 0x50u)
    {
        goto L_1009580f;
    }
    if (eax == 0x51u)
    {
        goto L_1009580f;
    }
    if (eax == 0x52u)
    {
        goto L_1009580f;
    }
    if (eax == 0x53u)
    {
        goto L_1009580f;
    }
    return (uint32_t)eax & 0xffffff00u;
L_1009580f:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_10095790(a0, a1) ((uint32_t)(uintptr_t)XiAtelBuff_fn_10095790((struct o_10084350_v0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
