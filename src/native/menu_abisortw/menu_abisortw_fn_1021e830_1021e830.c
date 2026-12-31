/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e830 */
#define XI_TYPED
#include "menu_abisortw_fn_1021e830_1021e830.h"

uintptr_t menu_abisortw_fn_1021e830(struct o_1021e830_0 *self)
{
    XI_ENTER
    uintptr_t eax = 0u;
    struct o_10001cc0_1 **ecx;
    uint32_t edi;
    if (((int32_t)self->f_24) <= 0)
    {
        goto L_1021e860;
    }
    edi = 0u;
L_1021e83d:;
    if (self->f_4[(int32_t)edi] != 0)
    {
        eax = (uintptr_t)self->f_4;
        ecx = self->f_4[(int32_t)edi];
        XI_CALL_AT(0, (uintptr_t)(*ecx)->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        self->f_4[(int32_t)edi] = 0;
    }
    if (((int32_t)(edi + 1u)) < ((int32_t)self->f_24))
    {
        edi = edi + 1u;
        goto L_1021e83d;
    }
L_1021e860:;
    self->f_34_1 = (uint8_t)0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_1021e830(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_abisortw_fn_1021e830((struct o_1021e830_0 *)(uintptr_t)(a0))))
