/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e830 */
#define XI_TYPED
#include "menu_abisortw_fn_1021e830_1021e830.h"

uint32_t menu_abisortw_fn_1021e830(struct o_1021e830_0 *self)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    struct o_100013c0_v172 **ecx;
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
        XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)(*ecx) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        self->f_4[(int32_t)edi] = 0;
    }
    if (((int32_t)(edi + 1u)) < ((int32_t)self->f_24))
    {
        edi = edi + 1u;
        goto L_1021e83d;
    }
L_1021e860:;
    self->f_34_1 = (uint8_t)0u;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_1021e830(a0, a1) (XI_SP(a1) menu_abisortw_fn_1021e830((struct o_1021e830_0 *)(uintptr_t)(a0)))
