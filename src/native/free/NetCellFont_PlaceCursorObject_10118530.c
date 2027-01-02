/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118530 */
#define XI_TYPED
#include "NetCellFont_PlaceCursorObject_10118530.h"
#include "Allocator_Generic_10311bfb.h"
#include "MenuPanels_InitDrawRect_10234630.h"

uintptr_t NetCellFont_PlaceCursorObject(struct o_10118530_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    if (self->f_88 != 0)
    {
        eax = (uintptr_t)self->f_88;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_10118551;
    }
    t1 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x2cu), out_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    self->f_88 = (struct o_10118530_v3 *)t1;
    if (t1 == 0)
    {
        eax = t1;
        goto L_101185b1;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_10118551:;
    if (((uint16_t)arg2) != 0xffffu)
    {
        eax = (uint32_t)((int16_t)(self->f_3e_2 - 8u));
        ecx = (uint32_t)((int16_t)self->f_3c_2);
        edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)arg2);
        goto L_10118591;
    }
    eax = (uint32_t)((int16_t)(self->f_3e_2 - 8u));
    ecx = (uint32_t)((int16_t)self->f_3c_2);
    t4 = (uint32_t)((int16_t)self->f_58_2);
    t5 = ((uint32_t)((int16_t)self->f_40_2)) - ((uint32_t)ecx);
    *out_eax = (uint32_t)eax;
    t6 = (MenuPanels_InitDrawRect((struct o_10234630_0 *)self->f_88, (uint32_t)eax, (uint32_t)ecx, t5, t4, (uint32_t)((int16_t)arg1)), 0u);
    return t6;
L_10118591:;
    t7 = ((uint32_t)((int16_t)self->f_40_2)) - ((uint32_t)ecx);
    *out_eax = (uint32_t)eax;
    t8 = (MenuPanels_InitDrawRect((struct o_10234630_0 *)self->f_88, (uint32_t)eax, (uint32_t)ecx, t7, (uint32_t)((int16_t)((uint32_t)edx)), (uint32_t)((int16_t)arg1)), 0u);
    eax = t8;
L_101185b1:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_PlaceCursorObject(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) NetCellFont_PlaceCursorObject((struct o_10118530_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
