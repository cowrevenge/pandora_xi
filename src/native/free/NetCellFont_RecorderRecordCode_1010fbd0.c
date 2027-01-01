/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010fbd0 */
#define XI_TYPED
#include "NetCellFont_RecorderRecordCode_1010fbd0.h"

uintptr_t NetCellFont_RecorderRecordCode(struct o_1010fbd0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (self->f_62_2 == self->f_60)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_62_2;
        goto L_1010fc05;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_62_2;
    if (((uint16_t)arg1) != self->a_20[(int32_t)((((uint8_t)((uint32_t)eax)) - 1u) & 7u)].f_0)
    {
        goto L_1010fc05;
    }
    edx = (((uint8_t)((uint32_t)eax)) - 1u) & 7u;
    t1 = self->a_20[(int32_t)edx].f_2;
    self->a_20[(int32_t)edx].f_2 = (uint16_t)((uint16_t)(t1 + 1u));
    self->a_20[(int32_t)edx].f_4 = arg2;
    *out_edx = edx;
    return arg2;
L_1010fc05:;
    self->a_20[(uint16_t)((uint32_t)eax)].f_0 = (uint16_t)((uint16_t)arg1);
    self->a_20[self->f_62_2].f_2 = (uint16_t)1u;
    t2 = self->f_62_2;
    self->a_20[(int32_t)t2].f_4 = arg2;
    t3 = self->f_62_1;
    t4 = self->f_60;
    self->f_62_2 = (uint16_t)((t3 + 1u) & 7u);
    if (((uint16_t)t4) != ((t3 + 1u) & 7u))
    {
        eax = (t3 + 1u) & 7u;
        edx = ((uint32_t)arg2 & 0xffff0000u) | t4;
    }
    else
    {
        eax = (t3 + 1u) & 7u;
        edx = ((uint32_t)arg2 & 0xffff0000u) | t4;
        self->f_60 = (uint16_t)((((uint8_t)edx) + 1u) & 7u);
        edx = (((uint8_t)edx) + 1u) & 7u;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_RecorderRecordCode(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)NetCellFont_RecorderRecordCode((struct o_1010fbd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
