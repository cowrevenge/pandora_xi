/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139e30 */
#define XI_TYPED
#include "CTkHandOver_SetItem_10139e30.h"

void CTkHandOver_SetItem(struct o_10139e30_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx)
{
    uintptr_t eax;
    uint32_t ebx;
    uint32_t esi;
    uint32_t t1;
    if (((uint8_t)arg1) != 0u)
    {
        goto L_10139e4a;
    }
    self->f_3c = arg3;
    return;
L_10139e4a:;
    eax = (uintptr_t)(&self->a_14[0]);
    ebx = (in_ebx & 0xffffff00u) | ((uint8_t)arg1);
    esi = 0u;
L_10139e54:;
    if (((struct o_10139e30_v4 *)eax)->f_2 != ((uint8_t)ebx))
    {
        goto L_10139e74;
    }
    if (((struct o_10139e30_v4 *)eax)->f_0 != ((uint16_t)arg2))
    {
        goto L_10139e74;
    }
    ((struct o_10139e30_v4 *)eax)->f_0 = (uint16_t)0u;
    ((struct o_10139e30_v4 *)eax)->f_3 = (uint8_t)0u;
    ((struct o_10139e30_v4 *)eax)->f_2 = (uint8_t)0u;
    if (self->f_40 == esi)
    {
        goto L_10139e9d;
    }
    ebx = self->f_40;
    ebx = (ebx & 0xffffff00u) | ((uint8_t)arg1);
L_10139e74:;
    if (((int32_t)(esi + 1u)) < 10)
    {
        eax = (uintptr_t)((((struct o_10139e30_v4 *)eax) + (1)));
        esi = esi + 1u;
        goto L_10139e54;
    }
    t1 = self->f_40;
    self->a_14[(int32_t)t1].f_0 = (uint16_t)((uint16_t)arg2);
    self->a_14[self->f_40].f_3 = (uint8_t)((uint8_t)arg3);
    self->a_14[self->f_40].f_2 = (uint8_t)((uint8_t)ebx);
L_10139e9d:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_SetItem(a0, a1, a2, a3, a4) CTkHandOver_SetItem((struct o_10139e30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4))
