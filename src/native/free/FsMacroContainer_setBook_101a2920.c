/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2920 */
#define XI_TYPED
#include "FsMacroContainer_setBook_101a2920.h"
#include "FsMacroContainer_setPage_101a2890.h"

uint32_t FsMacroContainer_setBook(struct o_101a2920_0 *self, uint32_t arg1)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t t1;
    if (self->f_1dc0 != arg1)
    {
        goto L_101a2937;
    }
    ecx = self->f_1dc0;
    return ecx;
L_101a2937:;
    if (((int32_t)arg1) < 40)
    {
        goto L_101a2941;
    }
    eax = arg1 - 0x28u;
L_101a2948:;
    if (((int32_t)eax) < 0)
    {
        goto L_101a2951;
    }
L_101a294c:;
    if (((int32_t)eax) < 40)
    {
        goto L_101a2953;
    }
L_101a2951:;
    eax = 0u;
L_101a2953:;
    self->f_1dc0 = eax;
    t1 = self->f_1db8;
    FsMacroContainer_setPage((struct o_101a2890_0 *)self, t1);
    return self->f_1dc0;
L_101a2941:;
    if (((int32_t)arg1) >= 0)
    {
        eax = arg1;
        goto L_101a294c;
    }
    eax = arg1 + 0x28u;
    goto L_101a2948;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_setBook(a0, a1, a2) FsMacroContainer_setBook((struct o_101a2920_0 *)(uintptr_t)(a0), (a1))
