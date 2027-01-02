/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160710 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_SetHideMode_10160710.h"

void CTkMenuMng_CTkMenuMng_SetHideMode(struct o_10160710_0 *self, uint32_t arg1, uint32_t in_eax)
{
    uint32_t eax;
    if (self->f_b2 != 0u)
    {
        goto L_1016073c;
    }
    eax = (in_eax & 0xffffff00u) | self->f_b2;
    if (self->f_b3 != 0u)
    {
        goto L_1016073c;
    }
    eax = (eax & 0xffffff00u) | self->f_b3;
    if (((int8_t)arg1) >= 2)
    {
        goto L_10160735;
    }
    eax = (eax & 0xffffff00u) | ((uint8_t)arg1);
    self->f_b4 = (uint8_t)((uint8_t)eax);
    return;
L_10160735:;
    self->f_b4 = (uint8_t)0u;
L_1016073c:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_SetHideMode(a0, a1, a2) CTkMenuMng_CTkMenuMng_SetHideMode((struct o_10160710_0 *)(uintptr_t)(a0), (a1), (a2))
