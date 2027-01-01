/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161540 */
#define XI_TYPED
#include "CTkMenuMng_ActiveDrawMenu_P15CTkMenuCtrlDatac_10161540.h"

uintptr_t CTkMenuMng_ActiveDrawMenu_P15CTkMenuCtrlDatac(struct o_10161540_0 *self, uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    struct o_10040220_v766 *ecx;
    if (self->f_20 == 0)
    {
        eax = in_eax;
        goto L_1016155d;
    }
    ecx = self->f_20;
    if (((uint16_t)arg1) >= 0x100u)
    {
        eax = arg1;
        goto L_1016155d;
    }
    return ecx->a_0[(uint16_t)arg1];
L_1016155d:;
    return (uint32_t)eax & 0xffff0000u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_ActiveDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2) ((uint32_t)(uintptr_t)CTkMenuMng_ActiveDrawMenu_P15CTkMenuCtrlDatac((struct o_10161540_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
