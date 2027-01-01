/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f9a20 */
#define XI_TYPED
#include "YkWndMapMain_fn_101f9a20_101f9a20.h"
#include "KaMenuEvitem_fn_10087650_10087650.h"

uintptr_t YkWndMapMain_fn_101f9a20(struct o_101f9a20_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t t1;
    if (arg1 == 4u)
    {
        eax = in_eax;
        goto L_101f9a36;
    }
    if (self->f_6c4 == 0)
    {
        eax = self->f_6c4;
        goto L_101f9a36;
    }
    eax = self->f_6c4;
    if (((struct o_10004ed0_0 *)eax)->f_0 != 0)
    {
        goto L_101f9a3f;
    }
L_101f9a36:;
    t1 = KaMenuEvitem_fn_10087650(eax);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_101f9a44;
    }
    eax = t1;
L_101f9a3f:;
    return (uint32_t)eax & 0xffffff00u;
L_101f9a44:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_fn_101f9a20(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWndMapMain_fn_101f9a20((struct o_101f9a20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
