/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025d690 */
#define XI_TYPED
#include "FontGlyphCache_tile_rect_1025d690.h"

void FontGlyphCache_tile_rect(struct o_1025d690_0 *self, struct x_menu_conf1 *arg4, struct o_101b72f0_v931 *arg3, uintptr_t in_ebp, uint32_t arg_0x4, uintptr_t arg_0x8)
{
    uint32_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = self->f_3c;
    t2 = (uint32_t)((int8_t)arg3->f_2);
    t3 = self->f_48;
    t4 = arg_0x4;
    t5 = arg_0x8;
    t6 = arg3->f_3;
    arg_0x4 = t2;
    if (((int8_t)t6) > 0)
    {
        eax = t1;
        ecx = t2;
        edx = ((uint32_t)t3 + (t4 * 2u)) + ((t1 * (uint32_t)t5) * 2u);
        arg_0x8 = eax * 2u;
        ebx = 0u;
        ebp = in_ebp;
        edi = (uintptr_t)arg4;
    L_1025d6c7:;
        if (((int32_t)ecx) <= 0)
        {
            goto L_1025d6f1;
        }
        eax = 0u;
    L_1025d6cd:;
        t7 = ((struct o_1025d690_v16 *)edx)->a_0[(int32_t)eax];
        t8 = ((uint8_t *)edi)[(int32_t)eax];
        ((struct o_1025d690_v16 *)edx)->a_0[(int32_t)eax] = (uint16_t)((uint16_t)((t7 & 0xfffu) ^ (t8 << 0xcu)));
        if (((int32_t)(eax + 1u)) < ((int8_t)arg3->f_2))
        {
            eax = eax + 1u;
            ebp = (t7 & 0xfffu) ^ (((ecx & 0xffff0000u) | t8) << 0xcu);
            ecx = (uint32_t)((int8_t)arg3->f_2);
            goto L_1025d6cd;
        }
        ecx = (uint32_t)((int8_t)arg3->f_2);
    L_1025d6f1:;
        if (((int32_t)(ebx + 1u)) < ((int8_t)arg3->f_3))
        {
            edx = (uintptr_t)(((unsigned char *)((struct o_1025d690_v16 *)edx) + ((int32_t)((uint32_t)arg_0x8))));
            ebx = ebx + 1u;
            ebp = arg_0x4;
            edi = (uintptr_t)(&((uint8_t *)edi)[(int32_t)arg_0x4]);
            goto L_1025d6c7;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_tile_rect(a0, a1, a2, a3, a4, a5, a6) FontGlyphCache_tile_rect((struct o_1025d690_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct o_101b72f0_v931 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (uintptr_t)(uintptr_t)(a6))
