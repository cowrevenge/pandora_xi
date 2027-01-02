/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c5b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FaqHelp_AppendEntry_1021c5b0.h"

uint32_t FaqHelp_AppendEntry(struct o_1021c5b0_0 *self, uint16_t *arg1, struct o_1015ee40_v31 *arg3, uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        goto L_1021c66d;
    }
    t1 = arg_0x8;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    self->a_1368[(uint8_t)t1] = (uint8_t)0u;
    edx = in_edx;
    ebx = t1;
L_1021c5dd:;
    if (self->f_c != (uint8_t)((uint32_t)arg_0x8))
    {
        eax = self->f_c;
        esi = (uint8_t)((uint32_t)arg_0x8);
        goto L_1021c607;
    }
    esi = (uint8_t)((uint32_t)arg_0x8);
    if (self->f_10 == 0)
    {
        eax = self->f_10;
        goto L_1021c607;
    }
    eax = self->f_10;
    if (arg3 == 0)
    {
        edx = (uintptr_t)arg3;
        goto L_1021c607;
    }
    if (((uint32_t)eax & arg3->f_1c) == 0u)
    {
        edx = (uintptr_t)arg3;
        goto L_1021c65b;
    }
    edx = (uintptr_t)arg3;
L_1021c607:;
    if (self->a_18[(int32_t)esi] >= 0x51u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_18[(int32_t)esi];
        goto L_1021c676;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->a_18[(int32_t)esi];
    *(uint8_t *)((unsigned char *)self + XI_BY(0x80a, 0x976) + ((int32_t)esi) * XI_BY(648, 756) + ((uint8_t)((uint32_t)eax)) * 8) = (uint8_t)((uint8_t)ebx);
    t2 = self->a_18[(int32_t)esi];
    ((struct o_n23264 *)&self->a_804[(int32_t)esi])->a_0[(int32_t)t2].f_0 = 0u;
    t3 = self->a_18[(int32_t)esi];
    t4 = *arg1;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x808, 0x974) + ((int32_t)esi) * XI_BY(648, 756) + ((int32_t)t3) * 8) = (uint16_t)((uint16_t)t4);
    t5 = self->a_18[(int32_t)esi];
    self->a_18[(int32_t)esi] = (uint8_t)((uint8_t)(t5 + 1u));
    self->f_8 = 0x52u;
    eax = (((esi * 0x51u) + t3) & 0xffffff00u) | ((uint8_t)(t5 + 1u));
    edx = (((esi * 0x51u) + t2) & 0xffff0000u) | t4;
L_1021c65b:;
    t6 = (uint8_t)((uint32_t)arg_0x8);
    arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(t6 + 1u)))) << 0);
    if (((uint8_t)(t6 + 1u)) < 4u)
    {
        goto L_1021c5dd;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t6 + 1u));
L_1021c66d:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1021c676:;
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_AppendEntry(a0, a1, a2, a3, a4, a5, a6) FaqHelp_AppendEntry((struct o_1021c5b0_0 *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (struct o_1015ee40_v31 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
